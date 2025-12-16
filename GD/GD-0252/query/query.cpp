#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q,a[114514],l,r,sum[114514],lm[114514],rm[114514],cp=1;
unsigned ll an;
void sol(int l,int r){
	ll as;
	for(int i=1;i<=n;i++){
		as=-114514114514114514;
		for(int lt=max(1,i-r);lt<=i;lt++){
			for(int rt=max(i,lt+l-1);rt-lt+1<=r&&rt<=n;rt++){
				//cout<<i<<" "<<lt<<" "<<rt<<" "<<sum[rt]-sum[lt-1]<<endl;
				as=max(as,sum[rt]-sum[lt-1]);
			}
		}
		unsigned ll ass=as*i;
		as*=i;
		//cout<<as<<" ";
		if(as<0){
			as+=cp; ass=as; ass+=cp;
		}
		//cout<<ass<<" ";
		an=an xor ass;
		//cout<<" "<<an<<endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	sum[0]=0;
	for(int i=1;i<=63;i++) cp*=2;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r; an=0;
		sol(l,r);
		cout<<an<<"\n";
	}
	return 0;
}
