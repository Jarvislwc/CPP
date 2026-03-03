#include <memory>
#include <iostream>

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
}
