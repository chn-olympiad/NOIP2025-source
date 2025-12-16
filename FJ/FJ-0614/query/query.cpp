#include<bits/stdc++.h>
using namespace std;
long long n;
long long a[50005];
long long q;
long long l[1050],r[1050];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	cin>>q;
	for(long long i=1;i<=q;i++){
		cin>>l[i]>>r[i];
	}
	return 0;
} 
