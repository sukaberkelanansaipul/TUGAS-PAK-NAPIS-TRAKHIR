#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<algorithm>

using namespace std;


bool binarySearchData(vector<int>data,int key)
{
	sort(data.begin(),data.end());
	int left=0;
	int right=data.size()-1;
	while(left<=right)
	{
	    int mid=(left+right)/2;
	    if(data[mid]==key)
	       return true;
	    else if(data[mid]<key)
	       left=mid+1;
	    else
	       right=mid-1;
    }
    return false;
}
void tampilStack(stack<int>s)
{
	cout<<"\nTampil Data : ";
	if(s.empty())
	{
		cout<<"Kosong";
	}
	else
	{
		while(!s.empty())
		{
			cout<<s.top()<<" ";
			s.pop();
		}
	}
	cout<<endl;
}
void tampilQueue(queue<int>q)
{
	cout<<"\nTampil Data : ";
	if(q.empty())
	{
		cout<<"Kosong";
	}
	else
	{
		while(!q.empty())
		{
			cout<<q.front()<<" ";
			q.pop();
		}
	}
	cout<<endl;
}
int main()
{
	stack<int>st;
	queue<int>qu;
	
	int pilihUtama,pilihSub;
	int data,cari;
	
	do
	{
		cout<<"\n++++++++++++++++++++\n";
		cout<<"Menu Pilihan\n";
		cout<<"1.Stack\n";
		cout<<"2.Queue\n";
		cout<<"0.Keluar\n";
		cout<<"Pilih : ";
		cin>>pilihUtama;
		
		switch(pilihUtama)
		{
			case 1:
				do
				{
					cout<<"\n++++++++++STACK++++++++++\n";
					tampilStack(st);
					cout<<"\nMenu Pilihan :\n";
					cout<<"1.Push\n";
					cout<<"2.Pop\n";
					cout<<"3.Clear\n";
					cout<<"4.Pencarian\n";
					cout<<"5.Kembali\n";
					cout<<"Pilih :";
					cin>>pilihSub;
					switch(pilihSub)
					{
						case 1:
							cout<<"Input data :";
							cin>>data;
							st.push(data);
							break;
						case 2:
							if(!st.empty())
							{
								cout<<"Data"<<st.top()
								    <<"Berhasil dihapus\n";
									st.pop();												
						}
						else
						
							cout<<"Stack Kosong!\n";
							
						break;
						case 3:
						while(!st.empty())
						
							st.pop();					
						
						cout<<"Stack berhasil dikosongkan\n";
						break;
						case 4:
						{
							vector<int>temp;
							stack<int>copy=st;
							while(!copy.empty())
							{
								temp.push_back(copy.top());
								copy.pop();			
						   	}
							cout<<"Masukkan data yang dicari :";
							cin>>cari;
							if (binarySearchData(temp, cari))
							    cout<<"Data ditemukan\n";
							else
							    cout<<"Data tidak ditemukan\n";
								break;	
					    	}
                        }
		            }	while(pilihSub !=5);
		            	break;
		            	case 2:
		            		do
		            		{
		            			cout<<"\n+++++++++QUEUE++++++++++\n";
		            			tampilQueue(qu);
		            			cout<<"\nMenu Pilihan :\n";
		            			cout<<"1.Enqueue\n";
		            			cout<<"2.Dequeue\n";
		            			cout<<"3.Clear\n";
		            			cout<<"4.Pencarian\n";
		            			cout<<"5.Kembali\n";
		            			cout<<"Pilih :";
		            			cin>>pilihSub;
		            			
		            			switch(pilihSub)
		            			{
		            			case 1:
		            				cout<<"Input data :";
		            				cin>>data;
		            				qu.push(data);
		            				break;
		            			case 2:
		            				if(!qu.empty())
		            				{
		            					cout<<"Data"<<qu.front()
		            					    <<"berhasil dihapus\n";
		            					qu.pop();
									}
									else
									{
										cout<<"Queue kosong!\n";
									}
									break;
								case 3:
									while(!qu.empty())
									{
										qu.pop();
									}
									cout<<"Queue berhasil dikosongkan\n";
									break;
								case 4:
									{
										vector<int>temp;
										queue<int>copy=qu;
										while(!copy.empty())
										{
											temp.push_back(copy.front());
											copy.pop();
										}
										cout<<"Masukkan data yang dicari :";
										cin>>cari;
										if (binarySearchData(temp, cari))
										   cout<<"Data ditemukan\n";
										else
										   cout<<"Data tidak ditemukan\n";
									break;
								    }
							}
							}while(pilihSub !=5);
							break;
		}
	}while(pilihUtama!=0);
	cout<<"\nProgram selesai.\n";
	
	return 0;
}
