#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
struct node{
	long long pr,a,mr,rt;
	bool z;
}tr[N];
long long q[N],cnt[N],vis[N];
bool cmp1(node i,node j){
	return i.mr>j.mr;
}
bool cmp2(node i,node j){
	return i.rt<j.rt;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	for(int h=1;h<=t;h++){
		long long n,m;
		scanf("%d%d",&n,&m);
		memset(tr,0,sizeof(tr));memset(q,0,sizeof(q));
		memset(vis,0,sizeof(vis));memset(cnt,0,sizeof(cnt));
		for(int i=2;i<=n;i++){
			scanf("%d",&tr[i].pr);
			tr[tr[i].pr].z=1;tr[i].mr=tr[tr[i].pr].mr+1;
			tr[i].rt=i;
		}
		int head=0,tail=1;
		int root=1;
		sort(tr+1,tr+n+1,cmp1);
		for(int i=1;i<=n;i++){
			if(tr[i].z==0) {
				q[tail++]=tr[i].rt;vis[tr[i].rt]=1;
			}
		}
		sort(tr+1,tr+n+1,cmp2);
		int now=0;
		while(head<=tail){
			int k=q[++head];
			if(tr[k].z==0) {
				tr[k].a=cnt[tr[k].pr]++;
			}
			else{
				tr[k].a=cnt[k];
				cnt[tr[k].pr]=max(cnt[tr[k].pr],tr[k].a+1);
			}
			if(vis[tr[k].pr]==0){
				q[tail++]=tr[k].pr;
				vis[tr[k].pr]=1;
			}
		}
		long long sum=0;
		for(int i=1;i<=n;i++){
			if(tr[i].z==0 && tr[i].a!=0) sum+=0;
			else sum+=tr[i].a+1;
		}
		cout<<sum;
	}
	return 0;
}
