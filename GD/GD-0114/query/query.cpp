#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=5e4+3;
const ll inf=1e18;
int n,a[N],m,head,tail;
ll s[N],ans[N],q[N];
ll S(int l,int r){return s[r]-s[l-1];}
map<pair<int,int>,ull> mp;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",a+i),s[i]=s[i-1]+a[i];
	scanf("%d",&m);
	for(int i=1,L,R;i<=m;i++){
		scanf("%d%d",&L,&R);
		pair<int,int> pi=make_pair(L,R);
		if(mp.count(pi)){printf("%llu\n",pi);continue;}
		for(int i=1;i<=n;i++) ans[i]=-inf;
		for(int len=L;len<=R;len++){
			head=1,tail=0;
			for(int l=1,i=1,r=len;i<=n;l++,r++,i++){
				if(r<=n){
					while(head<=tail && S(q[tail]-len+1,q[tail])<S(l,r)) tail--;
					q[++tail]=r;
				}
				if(r-q[head]==len) head++;
				ans[i]=max(ans[i],S(q[head]-len+1,q[head]));
			}
		}
		ull x=0;
		for(int i=1;i<=n;i++) x^=(ull)i*ans[i];
		printf("%llu\n",mp[pi]=x);
	}
	return 0;
}

