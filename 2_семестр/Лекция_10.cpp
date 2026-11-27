ТЕМА: ПРОДОЛЖЕНИЕ ШИФРОВ

Удостоверяющий Центр 

Шифр Эль-Гамаля:

Выбирается простое число p и большое число g 

da = g^Ca mod p 
db = g^Cb mod p

Формируются числа r = g^R mod p
 e = m * db^k mod p
 1<= k <= 	
(r, e) --> B  

m

p = 23
m = 15 
e = 23
g = 5 
Cb = 13

Шифр RSA: Rin Riverst Adi Shamir Leonard Aldelman

базируется на задаче разложения на простые множители и одностронних функциях. В этом шифре происходит обязательная проверка на простоту. Пусть каждый абонент выбирает по большому простому числу p и q вычисляется их произведение, затем вычисляется f(n) (Функция эйлера). Далее каждый абонент выбирает d взаимно простое с f(n)

C - ключи 

Приваты Паблики
A Ca    da, na 
B Cb    db, nb

Пусть m - это сообщение. Алиса шифрует сообщение в следующем виде: e = m^db mod (nb). Далее Алиса пересылает это e бобу B: m' = m; m' = e^Cb mod (nb) 

Ca da mod p = 1

da = Ca^-1 mod p

TEMA: ИСКЛЮЧЕНИЯ 

int raiting (int x, int y){
	if (x == 0 && y == 0){
		throw "negodai"; // Исключение 
	}
	return (x + y) / 2; 


}

int main(){

int x = 0;
int y = 0;

try {
cout << raiting (x, y) << endl;
} catch (const char* str){
cerr << <<
} //Ловим строку


return 0;
}

Исключения - это реакция на нештатную ситуацию в таком случае для этого используется генерация исключения, перехват исключения обработчиком, использованием блока try. Программа перехватывает исключение с помощью обработчика исключений, расположенного в том месте программы, где исключение необходимо обработать. catch обозначает перехват исключения. В скобках указывается объявление типа, которое соответствует нашему исключению. Ключевое слово catch играет роль метки, определяющей точкув программе, куда должно быть передано управление, при возникновении исключения. 

vector <int> v;
int x; 
cin >> x;


void divi (int  x, int y){
	if ( y == 0 ){
		throw logic_error("Division by zero");
	}

}

int main(){
	
	try{
		divi(1, 0);
	} catch (logic_error& str){
		cerr << str.what() << endl; //Из-за параметра логик еррор строка вытягивается имеено через .what()
	} // Ошибка должна соответствовать её содержимому
	


}
try{
	// new int [5000000000];
	//v[50000000] = 1;
	cout << 555555 / x << endl;
} catch (...){
	cerr << "Catch!" << endl;
}

Исключение есть Сишное, а есть от операционки. В С++ идут на этапе рантайм

struct Time{
	int h; 
	int m;
}


void Check (stringstream& sstr){
	if (sstr.peek() != ":"){
		stringstream ee;
		ee << "Exepcion" << char(sstr.peek())
		throw runtime_error();
	}

}


Time Get (const string* str){
	Time t;
	stringstream s(str);
	s >> t.h;
	Check (s);
	s >> t.m;
	
	return t;
} 
int main(){

	string time = "15:23";
	try{
		Time t = Get(time);
		cout << t.h << " " << t.m << endl; 
	} catch (exepcion& ex){
		cerr << ex.what() << endl;
	}
	cout << t.h << " " << t.m << endl; 
	
	return 0;
}





