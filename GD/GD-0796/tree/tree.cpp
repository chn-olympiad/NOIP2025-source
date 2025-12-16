#include<bits/stdc++.h>
using namespace std;
struct node{
	long long head,son,res;
}tr[8005];
long long t,n,m,ans,s[5005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long i,j,k;
	scanf("%lld",&t);
	while(t>0){
		t--;
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) s[i]=1;
		for(i=1;i<=n;i++){
			tr[i].head=0;
			tr[i].son=0;
			tr[i].res=0;
		}
		for(i=2;i<=n;i++){
			scanf("%lld",&tr[i].head);
			tr[tr[i].head].son++;
			if(tr[tr[i].head].son>1) s[i]--;
			s[tr[i].head]--;
		}
		for(i=2;i<=n;i++){
			if(s[i]==1) ans++;
			else continue;
			j=tr[i].head;
			tr[j].res=tr[j].son+1;
			k=tr[j].res;
			ans+=tr[j].res;
			while(tr[j].head>0&&tr[tr[j].head].res<=k){
				j=tr[j].head;
				k++;
				ans+=k-tr[j].res;
				tr[j].res=k;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
