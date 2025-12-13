#pragma once
#include <string>
#include "externals/DirectXTex/DirectXTex.h"

// テクスチャコンバーター
class TextureConverter
{
public: // 公開メンバ関数

	/// <summary>
	/// テクスチャをWICからDDSに変換する
	/// </summary>
	/// <param name="filePath">ファイルパス</param>
	void ConvertTextureWICToDDS(const std::string& filepath,int numOptions = 0,char* options[] = nullptr);


    static void OutputUsage();

private: // 非公開メンバ変数

	/// <summary>
	/// テクスチャ読み込み	
	/// </summary>
	/// <param name="filePath">ファイルパス</param>
	void LoadWICTextureFromFile(const std::string& filePath);

	/// <summary>
	/// マルチバイト文字列をワイド文字列に変換
	///	</summary>
	/// <param name="mString">マルチバイト文字列</param>
	/// <returns>ワイド文字列</returns>
	static std::wstring ConvertMultiByteStringTOWideString(const std::string& mString);

    void SeparateFilePath(const std::wstring& filePath);

    void SaveDDSTextureToFile(int numOptions,char* options[]);


private:

	// 画像の情報
    DirectX::TexMetadata metadata_;

    // 画像イメージのコンテナ
    DirectX::ScratchImage scratchImage_;

    // ディレクトリパス
    std::wstring directoryPath_;

    // ファイル名（拡張子なし）
    std::wstring fileName_;

    // 拡張子
    std::wstring fileExt_;
};