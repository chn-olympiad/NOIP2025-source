#include<bits/stdc++.h>
using namespace std;
int n,m;
long long a[50005],s[50005],b;
long long d[50005][20];
long long Max(int x,int y){
	int l=__lg(y-x+1);
	long long ll=d[x][l],rr=d[y-(1<<l)+1][l];
	if(ll>rr)return ll;
	else return rr;
}
long long M(long long ll,long long rr){
	if(ll>rr)return ll;
	else return rr;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//cout<<__lg(1)<<__lg(16);
	cin>>n;
	a[0]=1e6;
	for(int i=1;i<=n;i++){
		cin>>b;
		d[i][0]=d[i-1][0]+b;

	}
	for(int i=1;i<=19;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			d[j][i]=max(d[j][i-1],d[j+(1<<(i-1))][i-1]);
		}
	}
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long ans1=-1e10;
			for(int j=max(1,i-r+1);j<=i&&j+l-1<=n;j++){
				//ans1=M(ans1,Max(j+l-1,min(j+r-1,n))-d[j-1][0]);
				ans1=M(ans1,Max(max(j+l-1,i),min(j+r-1,n))-d[j-1][0]);
			}
			//cout<<ans1;
			ans^=ans1*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4 
1 4
*/
