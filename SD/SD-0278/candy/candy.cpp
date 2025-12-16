#include<iostream>
#include<algorithm>
#include<cstring>
#include<queue>
#include<vector>
#include<cmath>
#include<map>

using namespace std;

const int N=100005;
int n,x[N],y[N];
long long m,s[N],ans;

int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	long long p=0xfffffffffff;
	for(int i=1;i<=n;i++){
		p=min(p,s[i]);
	}
	sort(x+1,x+1+n);
	
	ans=m/p*2;
	long long res=m%p;
	int l=1;
	while(l<=n){
		if(x[l]<=res){
			ans++;
			res-=x[l];
			l++;
			continue;
		}
		if((l+1<=n)&&(x[l]+x[l+1]<p)){
			res+=p-x[l]-x[l+1];
			l+=2;
			continue;
		}
		break;
	}
	
	cout<<ans;
	
	
	return 0;
} 

/*
3 15
1 7
2 3
3 1
*/




