#include <stdio.h>

int main(void)
{
    int a, b, c;
    int *p, *q, *r;/* TODO: 整数型ポインタ変数 p, q, r を宣言 */
    p=&a;/* TODO: p, q, r にそれぞれ a, b, c のアドレスを代入 */
    q=&b;
    r=&c;

    scanf("%d", p);/* TODO: p を使って a に scanf で値を読み込む */
    *q=5;
    *r=*p+*q;/* TODO: p, q, r の間接参照 (*) だけを使って、b に 5 を代入し、a+b を c に代入 */
    printf("%d,%d,%d", a, b, c);
    return 0;
}
