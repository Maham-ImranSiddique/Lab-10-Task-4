#include <iostream>
using namespace std;

class Queue {
    int* arr;
    int cap, f, r;

public:
    Queue(int size) {
        cap = size;
        f = -1;
        r = -1;
        arr = new int[size];
    }

    void enqueue(int value) {
        if (r == cap - 1) {
            cout << "Queue is Full!";
            return;
        }

        if (f == -1) {
            f = 0;
        }

        r++;
        arr[r] = value;
    }

    void dequeue() {
        if (f == -1) {
            cout << "Queue is Empty!";
            return;
        }

        f++;
    }
};

int main() {
    Queue q(5);

    q.dequeue();

    return 0;
}