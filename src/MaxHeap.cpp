#include <iostream>
#include <vector>
using namespace std;

class MaxHeap {
    vector<int> heap;
    int parent(int i) {
        return (i - 1) / 2; //where root starts with 0
    }
    int leftchild(int i) { return 2 * i + 1; }
    int rightchild(int i) { return 2 * i + 2; }

public:
    void insert(int v);
    int removeRoot();
    int top() const;
    void print() const;
};
void MaxHeap::insert(int v) {
    heap.push_back(v);
    int i = heap.size() - 1;
    while (i > 0 && heap[i] > heap[parent(i)]) {
        swap(heap[i], heap[parent(i)]);
        i = parent(i);
    }
}
int MaxHeap::removeRoot() {
    if (heap.empty()) { return -1; }
    int top = heap.front();
    heap.front() = heap.back();
    heap.pop_back();
    int i = 0;
    int s = heap.size();
    while (true) {
        int largest = i;
        int left = leftchild(i);
        int right = rightchild(i);

        if (left < s && heap[left] > heap[largest]) {
            largest = left;
        }
        if (right < s && heap[right] > heap[largest]) {
            largest = right;
        }
        if (largest == i) break;
        swap(heap[i], heap[largest]);
        i = largest;
    }

    return top;
}
int MaxHeap::top() const {
    if (heap.empty()) return -1;
    return heap.front();
}

void MaxHeap::print() const {
    if (heap.empty()) {
        cout << "Empty MaxHeap!" << endl;
        return;
    }
    for (int v : heap) {
        cout << v << " ";
    }
    cout << endl;
}
int main() {
    MaxHeap h;
    h.insert(1);
    h.insert(2);
    h.insert(3);
    cout << h.top() << endl;
    cout << "Removed " << h.removeRoot() << endl;
    h.print();

    return 0;
}