Явный конструктор - explicit добавляем перед названиме конструктора. Нужен чтобы она принимал переменные только в том формате в котором указан, (т.е. как параметр функции в функции), а не как угодно нам

class Array{
public:
	int* data;
	size_t sz;
	size_t capacity;
	Array (size_t n) : data(new int(n)), sz(n), capacity(n) {}
	
	Array (initialazer<int> lst){.......
		int i = 0;
		for (int item : lst){  data[i++] = item;  }
	}
	
	Array (const Array& array) : Array(array.sz){
		int i = 0;
		for (int item : array){  data[i++] = item;  }
	}
	
	int* begin() { return data;  }
	
	int* end() { return (data + sz);  }
	
	ostream& operator<<(ostream& os){
		for (auto it = begin(); it != end(); it++){
			os << *it << endl;
		}
		return os;
	}
	
	~Array(){
		delete[] data;
	}
};

ostream& operator<<(ostream& os, const Array& array){
		for (auto it = array.begin(); it != array.end(); it++){
			os << *it << endl;
		}
		return os;
	}
