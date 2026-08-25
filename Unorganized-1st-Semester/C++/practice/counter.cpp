#include<iostream>
using namespace std;
class counter{
	private :
		unsigned int cout;
		public :
			counter() : cout(0)
			{ }
			unsigned int get_cout()
			{ return cout;
			}
			void operator ++ (){
			++count;}
};

int main()
{
	counter c1,c2;
	cout<<"\nc1="<<c1.get_cout();
	cout<<"\nc2="<<c2.get_count();
	++c1;
	++c2;
	++c2;
	cout<<"\nc1="<<c1.get_count();
	cout<<"\nc2="<<c2.get_count();<<endl;
	return 0;
	
}
