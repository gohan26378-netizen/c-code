//Access members through a pointer to an object, use the this pointer and create an 
//object dynamically. 

#include <iostream>
using namespace std;

class Box {
private:
    int length;

public:
    Box(int l) {
        length = l;
    }

    Box& setLength(int length) {
        this->length = length;
        return *this;
    }

    bool isSame(Box *other) {
        return this == other;
    }

    void show() {
        cout << "Length = " << length << endl;
    }
};

int main() {
    Box b1(10);

    Box *p = &b1;  // Pointer to object

    p->show();
    (*p).show();

    p->setLength(25).show();

    cout << "Is p pointing to b1? "
         << (b1.isSame(p) ? "Yes" : "No") << endl;

    Box *q = new Box(40);  // Dynamic object

    q->show();

    delete q;  // Release memory

    return 0;
}
