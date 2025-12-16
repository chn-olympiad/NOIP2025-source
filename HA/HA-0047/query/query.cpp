#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
int n,q;
int l[N],r[N];
ll a[N],ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
	}
	ans=
	for(int i=2;i<=n;i++){
		ans^=i*a[i];
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
