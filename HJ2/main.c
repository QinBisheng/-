/*对于给定的由大小写字母、数字和空格混合构成的字符串 s ，给定字符 c
按要求统计：若 c 为大写或者小写字母，统计其大小写形态出现的次数和；
若 c为数字，统计其出现的次数。
保证字符 c 要么为字母、要么为数字。*/

/*输入描述：
第一行输入一个长度
1≦length(s)≦10^3
由大小写字母、数字和空格构成的字符串 s 。保证首尾不为空格。
第二行输入一个字符 c，保证 c 为大小写字母或数字。*/
/*输出描述：
在一行上输出一个整数，代表统计结果。*/

/*输入格式分析：
  1、  输入的第一行，意思是中间没有换行符，只在末尾有换行符，但是中间是有空白符（空格）的，所以这里使用scanf的话需要优化，避免覆盖写入，
    那么这里使用fgets比较好，因为fgets只对长度和换行符作为输入标志，
  2、输入的第二行，是作为一个检测统计的字符，
*/
/*功能实现思路：统计字符出现次数，并且忽略大小写，那么就是哈希统计表，或者循环遍历统计，这里直接使用哈希统计表即可*/
#include<stdio.h>
#include <ctype.h>
int main() {
    unsigned int table[0xff] = {0};
    char input_char = '\0';
    while (scanf("%c", &input_char) != EOF) {
        if (input_char == '\n') {
            break;
        }
        table[input_char]++;
    }
    char checke_char = '\0';
    scanf("%c", &checke_char);
    unsigned int output = table[checke_char];
    if (isalpha(checke_char)) {
        if (isupper(checke_char)) {
            output += table[((int)tolower(checke_char))];
        } else {
            output += table[((int)toupper(checke_char))];
        }
    }
    printf("%d\n", output);
    return 0;
}

/*总结：
1、对于输入需要注意的是，当输入超过了限制的长度的时候，缓存会存在未被读出的字符，需要清除这个无用缓存，
2、当使用遍历查找的方法，这个时候就是做逻辑判断
3、当使用哈希统计表的时候，也是需要进行处理一下大小写就好了
4、isalpa()函数：这个函数返回值是如果不是字母返回0
5、isupper()函数：这个函数的返回值如果字母不是大写返回假
6、tolower()、toupper()函数：将字母转换为小写或者大写
*/