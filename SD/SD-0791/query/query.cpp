#include<bits/stdc++.h>
using namespace std;
int n,qq,x,l,r;
long long ans[50005],q[50005],shu[50005];
unsigned long long an;
int lowbit(int x){
	return x&-x;
}
void modify(int x,long long y,int c){
	for(int i=x;i<=c;i+=lowbit(i)){
		shu[i]=max(shu[i],y);
	}
}
long long query(int x){
	long long ma=-1e18;
	for(int i=x;i;i-=lowbit(i)){
		ma=max(ma,shu[i]);
	}
	return ma;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x;
		q[i]=q[i-1]+x;
	}
	cin>>qq;
	for(int i=1;i<=qq;i++){
		for(int j=1;j<=n;j++){
			ans[j]=-1e18;
		}
		cin>>l>>r;
		for(int j=l;j<=r;j++){
			for(int i=1;i<=n;i++){
				shu[i]=-1e18;
			}
			for(int i=n;i-j+1>=1;i--){
				modify(i-j+1,q[i]-q[i-j],i);
				ans[i]=max(ans[i],query(i));
			}
			for(int i=1;i<j;i++){
				ans[i]=max(ans[i],query(i));
			}
		}
		an=0;
		for(int j=1;j<=n;j++){
			an^=(1ull*j*ans[j]);
		}
		cout<<an<<'\n';
	}
	return 0;
}

