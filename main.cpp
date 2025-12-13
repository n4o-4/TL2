#include <cstdio>
#include <cstdlib>
#include <cassert>
#include <Windows.h>

#include "TextureConverter.h"

// コマンドライン引数
enum Argument
{
	kApplicationPath,
	kFilePath,

	NumArgument
};

int main(int argc, char* argv[])
{
    if (argc < NumArgument)
    {
        TextureConverter::OutputUsage();
        return 0;
    }

	// COM ライブラリの初期化
	HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
	assert(SUCCEEDED(hr));

	// テクスチャコンバーター
	TextureConverter converter;

    // オプションの数
    int numOptions = argc - NumArgument;

    // オプション配列
    char** options = argv + NumArgument;

	// テクスチャ変換
	converter.ConvertTextureWICToDDS(argv[kFilePath],numOptions,options);

	// COM ライブラリの終了
	CoUninitialize();

	system("pause");

	return 0;
};