
                       #include<iostream>
                       using namespace std;
                         
                         int main()
                         {
                            int n;
                            cout<<"kuch bhi number likh dai :>" ;
                            cin>>n;
                            // this loop is used to print upper triangle or for outer condition only 
                             for(int i=1;i<=n;i++)
                             {
                                // this loop is used to print spacing 
                                for(int sp=1;sp<=(n-i);sp++)
                                {
                                    cout<<" ";
                                }
                                
                                //this loop is used to print star from the inner loop
                                for(int j=1;j<=(2*i-1);j++)
                                {
                                    cout<<"!";
                                }
                                cout<<endl;
                             }
                          
                           // to print the lower triangle 
                           
                            for(int i=n-1;i>=1;i--)// 1. mistake  i<=2*n-1 and i++ is incorrect
                            {
                                for(int sp=1;sp<=(n-i);sp++)// 2. mistake      sp<=i-n incoreect
                                {
                                    cout<<" ";
                                }
                                for(int j=1;j<=2*i-1;j++) //3. mistake       j<=2*(n-i)-1 incorrect 
                                {
                                    cout<<"!";
                                }
                                cout<<endl;
                            }
                             return 0;
                         }
