#include<iostream>
#include<fstream>
#include<string>

using namespace std;

//1 定义结构体Book，变量包含 isbn, name, price

struct Book {
    string isbn;
    string name;
    double price;
};

int main() {
 
   
    
                            // 1. 打开文件
                            //1.1创建读书工具
    ifstream  读书工具input("book2.txt");

                            //1.2确保文件打开是否成功
    if (!读书工具input) {
        cout << "File open failed!" << endl;
        return 1;
    }
                        // 2. 读取数据并找最贵
                        //2.1准备一个类型为Book，名字为books的数组，长度为 100 ，装我从book2.txt读到的东西
                        //类似int a[100]，定义一个类型为int，名字为a，长度为100的数组，可以装100个int
    Book books[100];
    
                       /* 2.2可以读了，但是不用getline(工具,存到哪)
                        book2：装的是978-7-302-12345-6 C程序设计 39.50
                        getline 是一次读一整行！它会把整行读成一个字符串变成一整串文字，你还要自己拆分！
                         你现在还要多做 3 件麻烦事： 把这一长串切开
                            把第一段放进 isbn
                            把第二段放进 name
                            把第三段转成数字
                            超级麻烦，容易错，完全没必要！*/
                        //你的文件是空格分开的 → 用 读取工具>> 最简单：按照单词逐个读取
                           //文件读取工具 >> 变量1 >> 变量2 >> 变量3;       >> 指向谁，数据就流到哪里！

    int n = 0;          //2.3定义数组下标计数器，初始化为0

                    //2.4开始读取book2.txt的数据，放到结构体数组里
                     //读书工具input >> books[n].isbn >> books[n].name >> books[n].price;
            // 读书工具input开始工作，在book2.txt读到的数据依次顺>>流向books[n].isbn >> books[n].name >> books[n].price;
   

                //2.51把2.4只读一次的读取代码，改成 while 循环，让程序把文件里所有书都读完，而不是只读一本。
    	while (读书工具input >> books[n].isbn >> books[n].name >> books[n].price)//有东西读返回1，没东西读返回0
	{
            //2.52读完一本书后，数组下标需要向后移动一位，为下一本书腾出位置。
            n++;
	}


     

             //2.6while 循环结束负责读文件，现在写一个for循环，从头到尾比较每一本书的价格，
             // 把最贵的那本下标存到 max_i 里。通过while我们已经得到了装满书的数组：books[ ]
           int max_i = 0;//（默认假设第一本书最贵）
        for (int i = 0; i < n; i++)//刚才while循环通过n++的次数记录了读了n本书。
        {

            /*如果 当前这本书的价格 > 最贵那本书的价格
                就更新 max_i 为当前下标 i。*/
            if ((books[i].price) > (books[max_i].price))
            {
                max_i = i;
            }
        }

        




    // 3. 输出结果
       /* 已经知道最贵的书是第 max_i 本，
            你只需要做一件事：
            把这本书的 ISBN、书名、价格 输出打印出来。
            直接写 cout 就行！*/

        cout<< books[max_i].isbn <<"\t" << books[max_i].name << "\t" <<books[max_i].price;


    // 4. 关闭文件
        读书工具input.close();

    return 0;
}