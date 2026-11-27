ТЕМА: ПРОДОЛЖЕНИЕ СТРУКТУР

3. Очередь - при добавлении в хвост, при удалении с головы

struct Node {
	string person;
	Node* next;
}

struct Queue {
	Node* head;
	Node* tail;
}

void insert (Queue* q, const string& str){
	q->tail->next = new_node;
	(q.head == nullptr){
		q.head = new_node;
	}	

}

4. Двусвязный список

5. Деревья - это связная структура данных, которая поддерживает операции с динамическими множителями
Имеет листовую вершину, есть корень (root). БОЛЬШИЙ ЭЛЕМЕНТ ПАДАЕТ НАПРАВО А МЕНЬШИЙ НАЛЕВО.
	1.Бинарное дерево (2 максимум)
	2.Тернарное дерево
	3.N-арное дерево
	
struct Tree {
	int data;
	Node* left, right;
};

int main(){
	Node* root = new Node(15, nullptr, nullptr);
	root->left = new Node(10, nullptr, nullptr);
	root->right = new Node(25, nullptr, nullptr);
	root->left->left = new Node(8, nullptr, nullptr);
	root->left->right = new Node(12, nullptr, nullptr);
	
	return 0;
	
}

Обходы деревьев:
	1.Центрированный (симметричный) (inorder tree walk). слева направо идет типа волнами
	2.Обход в прямом порядке (сверху вниз) (preorder tree walk) выводится корень, затем значения левого и правого элементов поддеревьев
	3.Обратный обход (postorder tree walk). текущий корень обрабатывается в самую последнюю очередь
	4.Обход слоями (BFS). обход вершин дерева по уровням (слоям), начиная с корня
	DFS - глубина, BFS - ширина




