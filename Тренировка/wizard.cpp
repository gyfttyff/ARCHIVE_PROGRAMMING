#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct Stack{
    public:
        char val;
        Stack* top;
        Stack* head;

        Stack (char v) : val(v) , top (nullptr), head (nullptr) {}

        static void ST_PUSH (char val, Stack*& head) {
            Stack* newNode = new Stack(val);
            newNode->top = head;
            head = newNode;
        }

        static void ST_POP (Stack*& head) {
            Stack* temp = head;
            head = head->top;
            delete temp;
        }

        static string ST_OUTPT (Stack*& head) {

            if (head == nullptr) return "list is empty!";

            else {
                string str;
                while (head != nullptr){

                    str += head->val;
                    Stack::ST_POP(head);

                }
            reverse(str.begin(), str.end());
            return str;
            }

        }
};

string annig (const string& list, Stack& runs) {
    if (!list.empty()) {
        for (auto t : list) {
            if (runs.head != nullptr && runs.head->val == t){
                Stack::ST_POP(runs.head);
            } else Stack::ST_PUSH(t, runs.head);
        }
        return Stack::ST_OUTPT(runs.head);
    }
    return "list is empty!";
}

int main (){

    Stack runs('\0');
    string list;

    cout << "Введите строку: ";
    cin >> list;
    cout << endl;
    cout << "Итоговая строка (без соседних одинаковых рун): " <<
    annig(list, runs) << endl;

    return 0;
}
