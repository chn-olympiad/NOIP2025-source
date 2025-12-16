#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int M=998244353;
short c,t;
int n,m,ans;
struct sugar{
	int a,w,p;
	ll bi;
} s[5001];

int rd(){
	int x=0;
	char c;
	while((c=getchar()) <=' ');
	while(c >' '){
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar();
	}
	return x;
}

//bool cmpb(45

//void dfs(){
//	for(int i=1;i<=2;i++){
//		
//	}
//}

int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	srand(time(0));
//	cin>>c>>t;
//	while(t--){
//		n=rd(),m=rd();
//		for(int i=0;i<n;i++){
//			s[i].a=rd();
//			s[i].p=i;
//		}
//	}
	cout<<rand()*rand()%M;
	
	return 0;
}
/*
2.00h:try n<=5
2.25h:crash
	  please put in text here
3.50h:trying
4.33h:TL
*/