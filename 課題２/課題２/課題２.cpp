#include <iostream>
#include <map>
// キャラクター基礎
class CharacterBase
{
public:
    // コンストラクタ
    CharacterBase() = default;
    // デストラクタ
    virtual ~CharacterBase() = default;

public:
    virtual const char* type() = 0;
};


// プレイヤー
class Player : public CharacterBase
{
public:
    // コンストラクタ
    Player() = default;
    // デストラクタ
    virtual ~Player() = default;

public:
    const char* type() override {
        return "味方です";
    }
};

// 敵
class Enemy : public CharacterBase
{
public:
    // コンストラクタ
    Enemy() = default;
    // デストラクタ
    virtual ~Enemy() = default;

public:
    const char* type() override {
        return "敵です";
    }
};


// エントリー関数
int main()
{
    // コンテナを埋める
    std::map<int, CharacterBase*> map;
    map.emplace(0,new Player());
    map.emplace(1,new Enemy());
    map.emplace(2,new Player());
    map.emplace(3,new Enemy());
    map.emplace(4,new Enemy());

    // 種類を表示する
    for (std::map<int, CharacterBase*>::iterator it = map.begin(); it != map.end(); ++it)
    {
        std::cout << it->first << " は " << it->second->type() << std::endl;
    }

    // コンテナ中身のインスタンス削除も忘れずにする
    for (std::map<int, CharacterBase*>::iterator it = map.begin(); it != map.end(); ++it)
    {
        delete it->second;
    }
        // コンテナをすべて破棄する
        map.clear();
}