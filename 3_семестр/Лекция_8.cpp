ТЕМА: НАСЛЕДОВАНИЕ И ВЫРАВНИВАНИЕ


struct S {
	int x;
	double f; // Память выравнивается по самому большому элементу. Поэтому от правильного расположения полей структура занимает меньше памяти. Иногда там применяются битовые поля 
	char c;
	uint64_t u:10;
	uint64_t z:1;
	uint64_t d:2; // МОгут помещаться в одну ячейку 
};

class Creatures {
	public: 
		string name = "creatures";
		Cratures (const string& s) : h(s + "creatures ") {}
		History h;
};

class Ogr : public Creatures {
	public:
		Ogr() : Cratures ("ogr") , h("Ogr")) {}
		History h;
};

class King : public Creatures {
	public: 
		King (const string& str) : Creatures("king"), h(" king "), nameKing(str) {}
		string nameKing;
		History h;
};

int main(){

	S s;
	cout << sizeof(S);

	Ogr Shrek;
	King k("Farkuad"); //объекты разрушаются в обратном порядке (те стековый фрейм)
	return 0;
}

vtable pointer - указатель на таблицу виртуальных функций. Таблица виртуальных функций находится на уровне смещения 0 

struct Parent {
	void p(){"p"}
};

struct Child : Parent {
	void p(){"c"}
};

int main() {
	Child c;
	c.p(); // выведёт c
	c.Parent::p(); // выведёт p
	return 0;
}
