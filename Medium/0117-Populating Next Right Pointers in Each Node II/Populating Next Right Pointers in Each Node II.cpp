/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

static const int _ = []() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    Node* connect(Node* root) {
        Node dummy;
        Node* curr = root;

        while (curr) {
            Node* tail = &dummy;
            dummy.next = nullptr;

            do {
                if (Node* l = curr->left) {
                    tail->next = l;
                    tail = l;
                }
                if (Node* r = curr->right) {
                    tail->next = r;
                    tail = r;
                }
            } while ((curr = curr->next));

            curr = dummy.next;
        }

        return root;
    }
};