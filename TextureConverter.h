#pragma once
#include <string>

// テクスチャコンバーター
class TextureConverter
{
public: // 公開メンバ関数

	/// <summary>
	/// テクスチャをWICからDDSに変換する
	/// </summary>
	/// <param name="filePath">ファイルパス</param>
	void ConvertTextureWICToDDS(const std::string& filepath);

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

private:

	// 画像の情報
	DirectXTex
};