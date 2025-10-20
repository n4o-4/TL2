#include "TextureConverter.h"
#include <Windows.h>

void TextureConverter::ConvertTextureWICToDDS(const std::string& filepath)
{
	// テクスチャ読み込む
	LoadWICTextureFromFile(filepath);

	// DDS 書き出し

}

void TextureConverter::LoadWICTextureFromFile(const std::string& filePath)
{
	// ファイルをワイド文字列に変換する
	std::wstring wFilePath = ConvertMultiByteStringTOWideString(filePath);

	// テクスチャ読み込み

}

std::wstring TextureConverter::ConvertMultiByteStringTOWideString(const std::string& mString)
{
	// ワイド文字列に変換した際の文字数を取得
	int filePathBufferSize = MultiByteToWideChar(CP_ACP, 0, mString.c_str(), -1, nullptr, 0);

	// ワイド文字列
	std::wstring wString;
	wString.resize(filePathBufferSize);

	// ワイド文字列に変換
	MultiByteToWideChar(CP_ACP, 0, mString.c_str(), -1, &wString[0], filePathBufferSize);

	return wString;
}
