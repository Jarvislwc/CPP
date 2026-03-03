#include <memory>
#include <iostream>
/*
class Example {
public:
    void display() const { std::cout << "Displaying Example object" << std::endl; }
};

int main() {
    auto ptr1 = std::make_unique<Example>(); // 唯一所有權為 ptr1
    auto ptr2 = std::move(ptr1);             // 將所有權移交給 ptr2
    ptr2->display();                         // 使用 ptr2 訪問物件
    
    if (!ptr1) {
        std::cout << "ptr1 已失效" << std::endl;
    }

    Example* obj = ptr2.get();               // 取得裸指標 obj，指向 ptr2 擁有的物件
    return 0;
    // A. ptr1：失效的指標，ptr2：唯一持有 Example 的指標，obj：指向 Example 的裸指標。
}

class Sample {
public:
    void print() { std::cout << "Hello World" << std::endl; }
};

int main() {
    Sample obj;                      // 物件（直接分配實例）
    Sample* obj;
    obj.print();                     // (A) 使用物件訪問方法

    auto objPtr = std::make_unique<Sample>(); // (B) 使用智慧指標管理 Sample
    objPtr->print();                // (C) 使用 -> 訪問指向物件的方法

    objPtr.print();                 // (D) 嘗試使用 . 訪問，會發生錯誤嗎？ 會錯誤
    > *objPtr.print()
    return 0;
}
*/
// 題目 
// 請設計一個函數，接受一個 std::unique_ptr 作為參數，並執行以下操作：
// 輸出提示信息「函數正在執行」。
// 呼叫 std::unique_ptr 中指向物件的方法。
// 確保函數結束後，該指針仍然有效（不轉移所有權）。
/*
void useUniquePointer(std::unique_ptr<YourClass>& ptr) {
};
class Sample{
    public : 
        void useUniquePointer(){std::cout<<"Using this function"<< std::endl;}
};
int main(){
    auto ptr1 = std::make_unique<Sample>();
    ptr1->useUniquePointer();

    return 0;
}
*/
// 以下是一段使用裸指標動態分配記憶體的程式，請改成使用 std::make_unique 並確保記憶體不會洩漏：

class Example {
public:
    Example() { 
        std::cout << "Example object created" << std::endl; 
    }
     // ~Example() { std::cout << "Example object destroyed" << std::endl; } 如果用成 Unique 就不用這行了
};

int main() {
    auto ptr1 = std:: make_unique<Example>()
    ptr1 -> Exaple();
    return 0;
}