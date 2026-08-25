#include<iostream>
#include<thread>

void myFunc()
{
	std::cout<<"SO are we three yet"<<std::endl;
}

int main()
{
	std::thread t1(myFunc);
	t1.detach();
	return 0;
}
