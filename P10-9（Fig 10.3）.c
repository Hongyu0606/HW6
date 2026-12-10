#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* 定義撲克牌結構 */
struct card {
    const char* face; /* 指向點數字串的指標 */
    const char* suit; /* 指向花色字串的指標 */
};

typedef struct card Card; /* 將 struct card 定義新別名為 Card */

/* 函式原型宣告 */
void fillDeck(Card* const wDeck, const char* wFace[],
    const char* wSuit[]);
void shuffle(Card* const wDeck);
void deal(const Card* const wDeck);

int main(void)
{
    Card deck[52]; /* 宣告包含 52 張 Card 結構的陣列 */

    const char* face[] = {
        "Ace", "Deuce", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Jack", "Queen", "King"
    };

    const char* suit[] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    srand(time(NULL)); /* 設定亂數種子 */

    fillDeck(deck, face, suit); /* 將 52 張牌依序填入結構陣列 */
    shuffle(deck);              /* 隨機交換洗牌 */
    deal(deck);                 /* 依序發牌印出 */

    return 0;
}

/* 將點數與花色字串填入 Card 結構陣列 */
void fillDeck(Card* const wDeck, const char* wFace[],
    const char* wSuit[])
{
    int i;

    for (i = 0; i <= 51; i++) {
        wDeck[i].face = wFace[i % 13];
        wDeck[i].suit = wSuit[i / 13];
    }
}

/* 洗牌：依序與隨機位置交換 */
void shuffle(Card* const wDeck)
{
    int i;
    int j;
    Card temp;

    for (i = 0; i <= 51; i++) {
        j = rand() % 52;
        temp = wDeck[i];
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

/* 發牌：依序印出 52 張牌，每 4 張換行 */
void deal(const Card* const wDeck)
{
    int i;

    for (i = 0; i <= 51; i++) {
        printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit,
            (i + 1) % 4 ? "  " : "\n");
    }
}