#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N=50010;
ll a[N];
ll su[N];
int n;
void doit(){
	int L,R;scanf("%d%d",&L,&R);
	ull ans=0;
	for(int i=1;i<=n;i++){
		ll tem=-LLONG_MAX;
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				if(r-l+1<=R&&r-l+1>=L){
					tem=max(tem,su[r]-su[l-1]);
				}
			}
		}
		ans^=(ull)(tem)*i;
	}
	printf("%llu\n",ans);
	
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),su[i]=a[i]+su[i-1];
	int Q;scanf("%d",&Q);
	while(Q--)doit();
	return 0;
}
