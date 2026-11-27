ТЕМА: ТЕСТИРОВАНИЕ

ГОСТ 24 года по безопастной разработке. ISTQB - занимается вопросами тестирования по всему мира, фундаментальным циклом тестирования и так далее.

Основные принципы тестирования:
	1. Исчерпывающее тестирование невозможно
	2. Тестирование демонстрирует наличие дефектов, а не их отсутсвие
	3. Заблуждение об отсутсвии ошибок
	4. Раннее тестирования сохраняет время и деньги
	5. Наибольшее количество дефектов содержится в небольшом количестве модулей
	6. Тестирование зависит от контекста 
	7. Парадокс пестицида\

Классификация тестирования:
	1. По объекту тестирования
	2. По времени
	3. По глубине тестирования и тд
	
Уровни тестирования:
	1. UNIT тест (маленькую функцию тестированием например)
	2. Интеграционные тесты (лиимиты его взаимодействия)
	3. E2E (сервера)
	4. UI - тесты (приложения к примеру, на сколько кликабельно что вы написали)
	
#include<assert.h>
#include<sstream>
#include<exception>

using namespace std


int sum(int x, int y){
	return x + y;

}

template<typename T, typename N>

void Check (const T& t, const N& n, const string& FuncName) {
	if (t != n) {
	
	ostringstream ss;
	ss << "Assertion failed!" << t
		<< "!=" << n << " " << FuncName;
		
	throw runtime_error (ss.str());
	}
}

void TestPlus(){
	Check (sum(2, 2 ), 4, "from testPlus");

}
void TestNeg(){
		Check (sum(-2, -2 ), -4, "from testNeg");
}

void UnitTests (){
	Unit Class Unitclass;
	unitclass.TestModule(TestPlus, "block1");
	unitclass.TestModule(TestNeg, "block2");
}

class UnitClass {
	public; 
		template<typename T>
		void TestModule(T t, const string& str){
			try {
				t();
				cout << str << " fine!" << endl;
			} catch (runtime_error& re){
	 			cerr << re.what() << " in " << str << endl;
	 			breaktest++;
			}
		}
		
	~UnitClass() {
		cerr << "Number of Bugs" << breakteast;
		if (breaktest > 0 ) exit(1);
	}
	
private:
	int breakteast = 0;
};

template<typename T>
void UnitTestModule(T t, const string& str){
	try {
		t();
		cout << str << " fine!" << endl;
	} catch (runtime_error& re){
	 	cerr << re.what() << " in " << str << endl;
	 	//Ntest++;
	}
}

int main (){
	//assert (sum (2,2) == 4);
	Unit Tests(); //свой же красивый ассерт
	return 0;
}
