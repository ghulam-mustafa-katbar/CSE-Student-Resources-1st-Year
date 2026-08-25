#include<iostream>
#include<string>
using namespace std;
int main(){
	string phrase;
	cout<<"Enter any Phrase: ";
	getline(cin, phrase);
	
	int wordCount = 0;
	int charCount = 0;
	int i =0;
	while(i < phrase.length()){
		charCount++;
		if(phrase[i] == ' '){
			wordCount++;
		}
		i++;
	}
	wordCount++;
	cout<<"Character: "<<charCount<<"  and Word: "<<wordCount<<endl;
	return 0;
}