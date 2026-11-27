ТЕМА: СТРУКТУРЫ ДАННЫХ

Абстрактный вид данных:

	тип данных - множество значений и операций с ними
	
	выбранная струкрута данных автоматически определяет набор операций, которые можно использовать в алгоритме
	1. Скалярные типы
	2. Структурированные типы (совокупность составных значений компонент)
	
	абстрактный тип данных - некоторое обобщение которое характеризуется набором операций ну и самими данными
	пример: инкапсуляция, те процесс отделения элементов друг от друга, интерфейс - отражает внешнее поведение абстракции, внутренняя реализация - описывает представление этой абстракции и механизмы желаемого поведения объекта
	
Структуры - 
	1. совокупность операций с данными 
	2. структура хранения памяти в пк (должна обеспечить эффективное выполнение операций)
	3. реализация каждой операции
	
Линейный список - последовательность элементов, которые следуют друг за другом

Связный список - связное распределение памяти, при котором элементам предоставляется последовательный доступ. последний элемент указывает в пустоту, чтобы подцепить новый элемент и содержит нулевой указатель. 

Односвязный список:

struct Node {
	string person;
	Node* next;
};

void Print(Node* flist) 
{
	while (flist != nulltpr){
		cout << flist->person << endl;
		flist = flist->next;
	}

}

void AddNode (Node* flist, const string& str){

	Node* new_node = new Node{str, nullptr};
	new_node->next = flist->next;
	flist->next = new_mode;
}

void DeleteNode (Node* flist){

	Node* delete_node = flist->next;
	flist->next = flist->next->next;
	delete delete_node;
	
}

int main()
{
	Node* forwardlist = new Node {"Kopatich", nullptr}; // первый узел называется head 
	forwardlist->next = new Node {"Nusha", nullptr};
	forwardlist->next->next = new Node {"Sovunya", nullptr};
	AddNode (frowardlist, "Krosh");
	DeleteNode(forwardlist);
	Print(forwardlist);
}

Недостатки списка:
	1. Нет быстрого доступа по индексу
	2. Расходуется память на указатели
	3. Кэширование процессора
Преимущества:
	1. Быстрая вставка вырезка
Стек:

struct Stack {
	Node* head;
};

void InitStack(Stack* stack){

	stack->head = nullptr;

}

bool isEmptystack (Stack* stack){
	return stack-> == nullptr;
}

void push(Stack* stack, conts string& str){

	Node* new_node = new Node {str, nullptr};
	
	if (!isEmptystack){
		new_node->next = stack->head;
		stack->head = new_node;
	}
}

void pop (Stack& stack){
	if (isEmptystack(stack)) {
		cout << "no";
		return;
	} else {
		Node* new_head = stack.head->next;
		delete stack.head;
		stack.head = new_head;
	}
}

int main(){
	
	Stack stack;
	InitStack (stack);
	push(&stack, "Sovunya");
	
}
                              
