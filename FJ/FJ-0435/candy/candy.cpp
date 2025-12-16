#include<bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;

ull qread(){
	char c=getchar();
	ull x=0;
	while(!isdigit(c)){
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-'0';
		c=getchar();
	}
	return x;
}


struct Candy{
	ull x,sum;
	void read_info(){
		x=qread();
		sum=x+qread();
	}
};

inline bool cmp_for2(const Candy &c1,const Candy &c2){
	return c1.sum<c2.sum;
} 

inline bool cmp_for1(const Candy &c1,const Candy &c2){
	return c1.x<c2.x;
}

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n=qread();
	ull m=qread();
	Candy *arr=new Candy[n];
	
	for(int i=0;i<n;i++){
		arr[i].read_info();
	}
	
	ull ans=0;
	
	//buy 2 candys first
	sort(arr,arr+n,cmp_for2);
	for(int i=0;i<n;i++){
		ull sum=arr[i].sum;
		ull a=m/sum;
		ans+=2*a;
		m-=a*sum;
	}
	
	//buy 1 candy second
	sort(arr,arr+n,cmp_for1);
	for(int i=0;i<n;i++){
		ull x=arr[i].x;
		if(m>=x){
			m-=x;
			ans++;
		}
		if(m==0)break;
	}
	
	printf("%llu",ans);
	
	return 0;
	
	
}
