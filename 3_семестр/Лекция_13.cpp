ТЕМА: МНОГОПОТОЧНОСТЬ С++

1) thread - jthread (Threads management)
2) atomic - atomic_flag, atomic_ref (MemoryModel)
3) memory_order - condition valuable (Priorities) 
4) Mutual exclusion - Semaphores (Lock)
5) future - promise (async Tasks)

#include <vector>
#include <future> 
#include <algorithms> 
#include <numeric>

struct Hakaton {
	int winMoney = 0;
	mutex m; // мьютекс
	bool CashOut (int x) {
		lock_guard<mutex> t(m); //вызываем там где запомнить надо то есть правильное место нужно выбрать
		if (winMoney >= x) {winMoney -= x; return true}
		
		return false
	}
}; 

void Bankomat (Hakaton& h) {
	int wallet = 0;
	for (int i = 0; i < 150000; ++i) {
		if (h.CashOut(100)) {wallet += 100}
	}
	return wallet;

} 

int sum (const vector<int>& v1, const vector<int>& v2) {
	
	future <int> x = async ([&v2] {return accumulate (v2.begin(), v2.end, 0);}); // 5) пункт future <int> возвращает инт, х куда возвращает, [&v2] параметры, {} - тело функции
	
	int total = 0;
	
	for ( auto t : v1 ) {
		total += t;
	}
	
	total += x;
	
	return total;

}

int main() {

	vector <int> v1 = {1,2};
	vector <int> v2 = {1,2};
	
	Hakaton h(150000);
	auto Ivan1 = async (Bankomat, ref(h)); // 5) пункт future
	auto Ivan2 = async (Bankomat, ref(h));
	auto Ivan3 = async (Bankomat, ref(h));
	auto Ivan4 = async (Bankomat, ref(h));
	auto Ivan5 = async (Bankomat, ref(h));
	
	jthread th1 (big_calc, "hello"); // 1) пункт (функция, параметр)
	jthread th2 (big_calc, "world");
	cout << th1.get_id();
	
	int x = Ivan1.get() + Ivan2.get() + Ivan3.get() + Ivan4.get() + Ivan5.get();
	cout << "сколько они сняли" << x << endl; 
	 
	return 0;
}


Мьютекс - пока один поток не отработает с нашей суммой оставшихся денег, с следующему потоку не переходит!

Идиома RAII - получение ресурса есть инициализация, программа идиома, смысла которой заключается в том, что с помощью тех или иных программных механизмов получения некоторых ресурсов неразрывно совмещается с инициализацией, а освобождение, с уничтожением объекта 

