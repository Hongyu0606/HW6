#include <stdio.h>

/* 定義撲克牌結構 */
struct card {
    const char* face; /* 指向點數字串的指標 */
    const char* suit; /* 指向花色字串的指標 */
};

int main(void)
{
    struct card aCard;    /* 宣告一個 struct card 變數 */
    struct card* cardPtr; /* 宣告一個指向 struct card 的指標 */

    /* 將字串指派給 aCard 的成員 */
    aCard.face = "Ace";
    aCard.suit = "Spades";

    cardPtr = &aCard; /* 將 aCard 的記憶體位址指派給 cardPtr */

    printf("%s%s%s\n%s%s%s\n%s%s%s\n",
        aCard.face, " of ", aCard.suit,
        cardPtr->face, " of ", cardPtr->suit,
        (*cardPtr).face, " of ", (*cardPtr).suit);

    return 0;
}