#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N],n,q;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		long long sum=0;
		for(int i=l;i<=r;i++)
		sum+=a[i];
		cout<<sum<<endl;
	}
	return 0;
}
