#include<iostream>
#include<cctype>
int main(){
	char ch = 'a';
	char uppercaseCh = std::toupper(ch);
	std::cout<<"The uppercase is"<<uppercaseCh<<std::endl;
	return 0;
}
