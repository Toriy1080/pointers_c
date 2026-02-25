#include <iostream>
#include <cstdlib>
#include <time.h>
#include <cmath>
using namespace std;
void a_and_b(int *a,int *b){
	cout<<"Enter number a "<<endl;
	cin>>*a;
	cout<<"Enter number b such that a<b "<<endl;
	cin>>*b;
}
bool is_prime(int a){ 									//1.2
	if(a<2) return false;
	if(a==2) return true;
	if(a%2==0) return false;
	for(int i=3;i<sqrt(a);i+=2){
		if(a%i==0) return false;
	}return true;
}
void min_in_arr(int *&tab,int n){						//1.2
	int min=*tab;
	for(int i=1;i<n;i++){
		if(min>tab[i]) min=tab[i];
	} cout<<"Min el.  "<<min<<endl;
	if(is_prime(min)){
		cout<<"Is prime number"<<endl;
	} else {
		cout<<"Isn`t prime number"<<endl;
	}
}
void memory_drop(int *&tab){
	delete []tab;
}
void show_arr1d(int *&tab, int n){
	for(int i=0;i<n;i++){
		cout<<tab[i]<<" | ";
	}cout<<endl;
}
void fill_memory1d(int *tab,int n,int *a,int *b){
	if(*a==0 && *b==0){
		a_and_b(a,b);
	}
	for(int i=0;i<n;i++){
		tab[i]=rand()%(*b-*a-1)+*a;
	}
}
void fill_memory1d(int *tab,int n,int a,int b){
	fill_memory1d(tab,n,&a,&b);
}
void count_of_rep(int *&tab, int n){					//1.3
	int count[n]={0};
	for(int i=0;i<n;i++){
		count[tab[i]]++;
	}
	for(int i=0;i<n;i++){
		if(*(count+i)==0) continue;
		else{
			cout<<"Number: "<<i<<" occurs "<<*(count+i)<<" times"<<endl;
		}
	}
}
void create_memory_space1d(int *&tab, int n){
        tab = new int[n];
}
void memory_drop2d(int **&tab,int w){
	for(int i=0;i<w;i++){
		memory_drop(tab[i]);
	}
}
void fill_memory2d(int **tab,int w,int k,int *a,int *b){
	for(int i=0;i<w;i++){
		fill_memory1d(tab[i],k,a,b);
	}
}
void fill_memory2d(int **tab,int w,int k,int a,int b){
        if(a==0 && b==0){
		a_and_b(&a,&b);
	}
	fill_memory2d(tab,w,k,&a,&b);
}
void show_arr2d(int **&tab,int w,int k){
	for(int i=0;i<w;i++){
		for(int j=0;j<k;j++){
			cout<<*(*(tab+i)+j)<<" | ";
		}cout<<endl;
	}
}
void create_memory_space2d(int **&tab,int w,int k){
	tab = new int*[w];
	for(int i=0;i<w;i++){
		tab[i] = new int[k];
	}
}
void sum_of_piece(int a){								//1.4
	int sum=0;
	while(a>0){
		sum+=a%10;
		a/=10;		
	}cout<<"Sum of digit  "<<sum<<endl;
}
void search_max(int **&tab,int w,int k){				//1.4
	for(int i=0;i<w;i++){
		for(int j=0;j<k;j++){
			if(**tab<*(*(tab+i)+j)) **tab=*(*(tab+i)+j);
		}
	} cout<<"Max el. "<<**tab<<endl;
	sum_of_piece(**tab);
}
void avg_above(int **&tab, int w, int k){				//1.5
	int sum=0,a=0;
	for(int i=0;i<w;i++){
		for(int j=i+1;j<k;j++){
			sum+=tab[i][j];
			a+=1;
		}
	} cout<<"Avg above diagonal "<<sum/a<<endl;
}
void avg_under(int **&tab,int w,int k){					//1.5
	int sum=0,a=0;
	for(int i=0;i<w;i++){
		for(int j=i-1;j<k;j++){
			sum+=tab[i][j];
			a+=1;
			}
	} cout<<"Avg under diagonal "<<sum/a<<endl;
}
int main() {
	srand(time(0));
	while(true){
		int ans,a=0,b=0,n,k,w;
		int **tab2=nullptr;
		int *tab;
		for(int i=1;i<5;i++) cout<<i<<") task 1."<<i+1<<endl;
		cout<<"5) exit"<<endl;
		cin>>ans;
		switch(ans){
			case 1:										//1.2
				cout<<"Enter size of array 1D: "<<endl;
				cin>>n;
				create_memory_space1d(tab,n);
				fill_memory1d(tab,n,&a,&b);
				show_arr1d(tab,n);
				min_in_arr(tab,n);
				memory_drop(tab);
				break;
			case 2:										//1.3
				cout<<"Enter size of array 1D: "<<endl;
				cin>>n;
				create_memory_space1d(tab,n);
				fill_memory1d(tab,n,0,9);
				show_arr1d(tab,n);
				count_of_rep(tab,n);
				memory_drop(tab);
				break;
			case 3:										//1.4
				cout<<"Enter the number of rows:  "<<endl;
				cin>>w;
				cout<<"Enter the number of columns:  "<<endl;
				cin>>k;
				create_memory_space2d(tab2,w,k);
				fill_memory2d(tab2,w,k,&a,&b);
				show_arr2d(tab2,w,k);
				search_max(tab2,w,k);
				memory_drop2d(tab2,w);
				break;
			case 4:										//1.5
				cout<<"Enter the number of rows:  "<<endl;
				cin>>w;
				cout<<"Enter the number of columns:  "<<endl;
				cin>>k;
				create_memory_space2d(tab2,w,k);
				fill_memory2d(tab2,w,k,7,122);
				show_arr2d(tab2,w,k);
				avg_above(tab2,w,k);
				avg_under(tab2,w,k);
				memory_drop2d(tab2,w);
				break;
			case 5:
				exit(0);
		}
	}
	return 0;
}
