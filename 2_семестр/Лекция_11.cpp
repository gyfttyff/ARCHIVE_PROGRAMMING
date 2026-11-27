ТЕМА: ИТЕРАТОРЫ - элемет иденцифицирующий себя в последовательности (это почти тоже самое что и указатели)
Это называется концепцией полуинтервалов {  [ )  }
CppReference.com --> Named Requets --> когда тыкаем на контейнер вам выпадет, что у каждого контейнера есть свои итетаторы, есть библиотека итераторов. Итераторы бывают 

1. Input
2. Output
3. Pdirectinal
4. Forward
5. Random Acsess

 
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
//using T = vector <string>:iterator потому что начала и конец вектора это итераторыыыыы

template <typename T>
void Display (T Begin, T End){
	for (auto item  = Begin; item != End; ++item){
		cout << *item << "";                                     
	}	
}





int main (){
	vector <string> names = {"Oleg","Og Buda","Mayot"}
	/*for (auto item : names)
	{
		if (item[1] == "e"){
			cout << item;
		}
	}*/
	auto item = fing_if(names.begin(),names.end(), [](const string& str){ //[](const Time* tm) можем создать структуру, вектор структур, как структуру из прошлой лекции, и задать эту лямбда функцию по другому
		return (str[1] == "e");								//return tm.m == 52;
	
	});
	if (item != names.end()){
		cout << *item;
	} else {
		cout << "Not Finded";
	}
	/*for (auto item  = names.begin(); item != names.end(); ++ item){
		cout << *item << "";
	}*/	
	Display (names.begin(), names.end());
	
	
	return 0;
}
