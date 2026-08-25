#include<iostream>
using namespace std;
string arr1[20],arr2[20],arr3[20];
int total=0;
void enter()
{

		int ch=0;

			cout<<"How many students do u want to enter??"<<endl;

			cin>>ch;

			if(total==0)

			{

			total=ch+total;

			for(int i=0;i<ch;i++)
			{

				cout<<"\nEnter the Data of student "<<i+1<<endl<<endl;

				cout<<"Enter name ";

				cin>>arr1[i];

				cout<<"Enter Roll no ";

				cin>>arr2[i];

				cout<<"Enter course ";

				cin>>arr3[i];


				

			}

	    	}

	    	else
 
	    	{

	    		

	    		for(int i=total;i<ch+total;i++)

			{

				cout<<"\nEnter the Data of student "<<i+1<<endl<<endl;

				cout<<"Enter name ";

				cin>>arr1[i];

				cout<<"Enter Roll no ";

				cin>>arr2[i];

				cout<<"Enter course ";

				cin>>arr3[i];


			}

			total=ch+total;

			}

	

}

void show()

{

	if(total==0)

	{

		cout<<"No data is entered"<<endl;

	}

	else{

		for(int i=0;i<total;i++)

	    		{

	    		cout<<"\nData of Student "<<i+1<<endl<<endl;

	    		cout<<"Name "<<arr1[i]<<endl;

	    		cout<<"Roll no "<<arr2[i]<<endl;

	    		cout<<"Course "<<arr3[i]<<endl;


	    	    }

	    	}

}  

int main()
{

	int value;

	while(true)

	{

	cout<<"\nPress 1 to enter data"<<endl;
	cout<<"Press 2 to show data"<<endl;
	cout<<"Press 6 to exit"<<endl;
	cin>>value;

	switch(value)
	{

		case 1:

			enter();

			break;

		case 2:

			show();

			break;


		case 6:

			exit(0);

			break;

		default:

			cout<<"Invalid input"<<endl;

			break;

	}
}

}
