#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
unsigned long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++) ans=ans^(i*a[i]);
		cout<<ans;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

