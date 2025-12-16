#include<bits/stdc++.h>
using namespace std;
unsigned long long ans=0;
int n;
int sum[50005];
int a[50005];
int f[50005];
struct Node{
	int l,r;
}x[5005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	bool flag=1;
	for(int i=1;i<=q;i++){
		cin>>x[i].l>>x[i].r;
		if(x[i].l!=x[i].r) flag=0;
	}
	return 0;
}
