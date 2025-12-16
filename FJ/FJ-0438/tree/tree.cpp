#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int n,m,a[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<n;i++) scanf("%d",&a[i]);
		if(m==n-1) printf("%d\n",n*(n+1)/2-1);
		else printf("%d\n",2*n-1);
	}
	return 0;
}
