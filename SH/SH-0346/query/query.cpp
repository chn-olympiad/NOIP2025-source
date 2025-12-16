#include<bits/stdc++.h>
using namespace std;
const int MAXN=10005;
int n,q;
int a[MAXN];
int L[MAXN],R[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i]; 
	}
	return 0;
}
