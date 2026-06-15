#include <iostream>
#include <queue>
#include <stack>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int v) : data(v), left(nullptr), right(nullptr) {}
};

Node* makeTree(int* list, int s) {
    if (s < 1 || list[0] == 0) return nullptr;
    queue<Node*> q;
    Node* root = new Node(list[0]);
    q.push(root);
    int i = 1;
    while (i < s) {
        Node* curr = q.front();
        q.pop();
        if (i < s) {
            if (list[i] != 0) {
                curr->left = new Node(list[i]);
                q.push(curr->left);
            }
            i++;
        }
        if (i < s) {
            if (list[i] != 0) {
                curr->right = new Node(list[i]);
                q.push(curr->right);
            }
            i++;
        }
    }
    return root;
}

void clearTree(Node* root) {
    if (root == nullptr) return;
    clearTree(root->left);
    clearTree(root->right);
    delete root;
}

// 중위 순회, 전위 순회, 후위 순회 (깊이 우선 검색 DFS Depth First Search)
void printInorder(Node* root) {
    if (root == nullptr) return;
    printInorder(root->left);
    cout << root->data << " ";
    printInorder(root->right);
}


void printPreorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

void printPostorder(Node* root) {
    if (root == nullptr) return;
    printPostorder(root->left);
    printPostorder(root->right);
    cout << root->data << " ";
}

void printLevelOrder(Node* root) {
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();
        cout << curr->data << " ";
        if (curr->left != nullptr) {
            q.push(curr->left);
        }
        if (curr->right != nullptr) {
            q.push(curr->right);
        }
    }
}

int main() {
    int size;
    cin >> size;
    int* list = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> list[i];
    }
    Node* root = makeTree(list, size);
    printInorder(root);
    cout << "\n";
    printPreorder(root);
    cout << "\n";
    printPostorder(root);
    cout << endl;

    //printInorderI(root);
    //cout << endl;
    delete[] list;
    return 0;
}




//Iterative (시험에는 안 씀)
void printInorderI(Node* root) {
    stack<Node*> s;
    Node* curr = root;
    while (curr != nullptr || !s.empty()) { //continue until stack is empty and curr is null
        while (curr != nullptr) { //cache nodes on stack, go as far left as possible
            s.push(curr);
            curr = curr->left;
        }
        curr = s.top(); //curr == nullptr so reassign it to the most recent address
        s.pop();
        cout << curr->data << " "; //print data of "root / parent"
        curr = curr->right; //focus on the right

    }
}