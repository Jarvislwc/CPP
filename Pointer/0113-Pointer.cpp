#include <stdio.h>
#include <stdlib.h>
#include <iostream>
#include <string>
#include <memory.h>
using namespace std;

struct Student {
    string name;
    int age;
    float grade;
};
//考題描述：
struct Point {
    int x, y;
    int *ptr;
};

Point createPoint() {
    Point *p = std::make_unique<Point>();
    p.x = x;
    p.y = y;
    cout << " X :" << p.x << endl;
    cout << " Y :" << p.y << endl;
    return p;
}
struct DynamicArray {
    int *array;  // 動態分配的陣列
    int size;    // 陣列大小
};

//(a) 如何寫一個函數來初始化DynamicArray並分配記憶體給動態陣列？  
//(b) 如何在DynamicArray中計算所有數值的總和？  
//(c) 撰寫程式示範分配記憶體給10個元素、輸入內容並計算總和的完整流程。


int main()
{
    Student Chris;
    Chris.age = 20;
    Chris.grade = 95.5;
    Point *p = createPoint(5,8);
    // cout << "Age:" << Chris.age << endl;
    // cout << "Score:" << Chris.grade << endl;
    // (b) 如何使用該函數來創建Point結構並輸出"x:5, y:8"？ createPoint(5,8);
    
    return 0;
}     