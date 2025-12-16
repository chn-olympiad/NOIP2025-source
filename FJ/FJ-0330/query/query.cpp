#include<bits/stdc++.h>
using namespace std;
long long n,q,f[100001];
int a[100001];
int id[100001],num[100001];
int v[100001];
	
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			int ans=a[l]%2,al=a[l];
			al/=2;
			while(al!=0){
				ans^=(al%2);
				al/=2;
			}
			cout<<ans<<endl;
		}
		else cout<<0<<endl;
	}
	return 0;
}
