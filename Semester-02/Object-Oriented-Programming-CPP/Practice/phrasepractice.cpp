#include<iostream>
#include <string>
using namespace std;
int main(){
	string phrase;
	cout<<"Enter any Phrase:";
	getline(cin,phrase);
	
	int wordCount=0;
	int charCount=0;
	for(int i = 0; i < phrase.length(); i++){
		charCount++;
		if(phrase[i] == ' '){
			wordCount++;
		}
	}
	wordCount++;
	cout<<"Character: "<<charCount<<"  and Word: "<<wordCount<<endl;
	return 0;
}