#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;

int n,m,res;
struct node{
	int sal[3];//x,y,s
	
	int& operator[](int x){
		return sal[x];
	}
}a[N];
int sum[N];

bool cmp(node b,node c){
	return b[0]<c[0];
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i][0]>>a[i][1],
		a[i][2]=a[i][0]+a[i][1];
	
	sort(a+1,a+1+n,cmp);
	
	int x=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i][2]<a[x][2])
			x=i;
		sum[i]=sum[i-1]+a[i][0];
	}
	
	for(int i=0;i<=n;i++)
	{
		int _m=m-sum[i],_res=i;
		
		_res+=(_m/a[x][2])*2,_m%=a[x][2];
		res=max(res,_res);
	}
	
	cout<<res<<endl;
	
	return 0;
}
//-Wshadow -Wall -Wextra
