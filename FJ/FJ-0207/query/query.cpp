#include<bits/stdc++.h>
using namespace std;
const int N=50010;
int n,q,a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	scanf("%d",&q);
	for(int i=1,l,r;i<=q;++i){
		scanf("%d%d",&l,&r);
		for(int len=l;len<=r;++len){
			for(int j=1;j+len-1<=n;++j){
				int k=j+len-1;
			}
		}
	}


	return 0;
}

