#include<bits/stdc++.h>
using namespace std;
long long n;
long long a[100100];
long long q;
long long l[100100],r[100010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(long long i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	for(long long i=1;i<=n;i++){
		scanf("%d%d",&l[i],&r[i]);
	}
	for(long long i=1;i<=n;i++){
		cout<<(a[l[i]]^a[r[i]])<<endl;
	}
	return 0;
}
