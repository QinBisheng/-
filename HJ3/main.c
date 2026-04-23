/*描述: 对于明明生成的 𝑛 个 1 到 500 之间的随机整数，你需要帮助他完成以下任务：
∙ 
    删去重复的数字，即相同的数字只保留一个，把其余相同的数去掉；
∙ 
    然后再把这些数从小到大排序，按照排好的顺序输出。
·
    你只需要输出最终的排序结果。
*/

/*输入描述：第一行输入一个整数 𝑛 (1≦𝑛≦1000)，代表明明生成的数字个数。
此后 𝑛 行，第 𝑖 行输入一个整数 𝑎𝑖 (1≦𝑎𝑖≦500)，代表明明生成的随机整数。
*/
/*输出描述：输出若干行，每行输出一个整数，代表输入数据排序后的结果。第一行输出最小的数字。
*/

/*输入分析：
1、第一行输入，一个数字，代表即将写入多少次数据，那么我就用这个来做一个次数循环
2、从第二行开始就开始输入随机数了，还是整数，并且限制了随机整数范围，
*/
/*需求分析：
1、去掉重复数字，需要排序，输出排序结果
结论：使用哈希顺序表储存，输出直接按照编号输出
*/


#include<stdio.h>


#define MAX_NUMBER (500)


int main()
{
    unsigned int table[500]={0};

    //获取第一行也就是即将写入多少个随机数
//    int input_first = getchar();//这个只能接收字符，所以这里传入要给整型的数据会出现错误，当出现大于10的数字就只能接收一个字符，
    int input_first = -1;
    scanf("%d",&input_first);
     int out_put_num = input_first;
    int input_temp = -1;
    while(input_first>0){
        scanf("%d",&input_temp);
        table[input_temp]++;
        input_first--;
    }
   
    for(int i =0; i <MAX_NUMBER && out_put_num>0;i++ ){
        if(table[i] > 0){
            printf("%d\n",i);
            out_put_num -=table[i];
        }
    }
}


/*总结：
1、getchar()：这个函数只能接收字符范围就是unsigned char的范围
*/