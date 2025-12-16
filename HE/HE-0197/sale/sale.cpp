#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
int c,t; 
int a[N];
int main(){
	//求贪心适应的情况数 4
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		int n,m;
		int flg=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=2;i<=n;i++)
			if(a[i] != a[i-1])
				flg=0;
		if(flg){
			cout<<0<<endl;
			continue;
		}
	}
	return 0;	
}
