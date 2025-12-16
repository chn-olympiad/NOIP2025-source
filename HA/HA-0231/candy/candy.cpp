//I often recall the past.
#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+5;
int n,x[N],y[N];
ll m,ans;

template<typename T>
T rd(){
	T x=0;
	char c;
	while((c=getchar()) <=' ');
	while(c >' '){
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar();
	}
	return x;
}

//for n<100
bool b[11];
void dfs(int c,ll co,int l){
	if(co>m){
		if(ans<c-1) ans=c-1;
		return;
	}
	for(int i=0;i<n;i++){
		b[i]=!b[i];
		l=b[i] ? x[i] : y[i];
		dfs(c+1,co+l,l);
		b[i]=!b[i];
	}
	return;
}
//

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd<int>(),m=rd<ll>();
	for(int i=0;i<n;i++){
		x[i]=rd<int>(),y[i]=rd<int>();
	}
	
	
	if(n==1){
		ans=(m/(x[0]+y[0]))<<1;
		if(m%(x[0]+y[0])>=x[0]) ans++;
	}
	else if(n<100){
		dfs(0,0,0);
	}
	else{//for sp_A
		int mi=INT_MAX;
		for(int i=0;i<n;i++){
			if(mi>x[i]) mi=x[i];
		}
		ans=m/mi;
	}//
	
	cout<<ans;
	return 0;
}
/*
0.33h:to do sp_A
0.66h:done sp_A
0.75h:to do n<=100
1.17h:debug dfs
1.33h:done n<100 by dfs(TLE on n=100)
*/
