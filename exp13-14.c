#include <stdio.h>
int main()
{
    int a = 12, b = 5, x, p = 12, q = 12, r = 12, s = 12;
    printf("a=%d b=%d\n", a, b);
    printf("Arithmetic : a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational : a>b=%d, a<b=%d, a>=b=%d, a<=b=%d, a==b=%d, a!=b=%d\n", a > b, a < b, a >= b, a <= b, a == b, a != b);
    printf("Logical    : a>0&&b>0=%d a>0||b>0=%d, !(a>b)=%d\n", a > 0 && b > 0, a > 0 || b > 0, !(a > b));
    x = a; x += b; x -= 2; x *= 3;
    printf("Assignment : x=a, x+=b, x-=2, x*=3  ->  x=%d\n", x);
    printf("Inc/Dec    : p++=%d, ++q=%d, r--=%d, --s=%d\n", p++, ++q, r--, --s);
    printf("Bitwise    : a&b=%d, a|b=%d, a^b=%d, ~a=%d, a<<1=%d, a>>1=%d\n", a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}