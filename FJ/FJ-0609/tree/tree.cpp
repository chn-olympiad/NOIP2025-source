#include <bits/stdc++.h>
using namespace std;
#define N 8010
int n,m,t,ans;
struct node
{
	int dep=0,hei=0,ulazy=0,stree=1,snum=0;
	//dep深度，hei子树高度，ulazy向上更新，stree子树大小 ,snum子节点数 
	bool ucnt=0,dcnt=0;//上下关联
	int fs=0,sum=0,va=0;
	//,fs前子节点最大数（预 ),sum权值,子树价值 
}tr[N];
int first[N],nxt[N],to[N],now=0,fa[N];
void dw(int root,int d)//预处理函数 
{
	tr[root].dep=d;
	if(tr[root].snum==0){
		tr[root].sum=tr[fa[root]].fs;
		if(tr[fa[root]].fs==0){
			tr[root].dcnt=1;
			tr[root].va=1; 
			ans++; 
		}
		tr[root].ucnt=1;tr[fa[root]].dcnt=1;
		tr[root].hei=0;
		tr[root].stree=1;
		return;
		//当节点不算入总值时dcnt依然等于0
		//当节点为叶子节点时按上级要求自身值，与上级值一定关联 
	}
	int maxh=0,mst=0;
	for(int at=first[root];at!=0;at=nxt[at]){
		dw(to[at],d+1);
		tr[root].va+=tr[to[at]].va;
		tr[root].stree+=tr[to[at]].stree;
		if(tr[root].sum<=tr[to[at]].sum+1){
			tr[root].sum=tr[root].fs=tr[to[at]].sum+1;
			tr[root].dcnt=1;
			mst=to[at];
		}
		maxh=max(maxh,tr[to[at]].hei+1);
		tr[mst].ucnt=1;
	}
	tr[root].va+=tr[root].sum+1;
	ans+=tr[root].sum+1;
	tr[root].hei=maxh;
	return;
}
void redw(int root,int urn){
	bool flag=0;
	if(tr[root].ucnt==0&&tr[root].sum+1<urn)
	{
		ans-=tr[root].sum;ans--;
		ans+=urn;
		tr[fa[root]].sum++;
		tr[fa[root]].ulazy++;
		flag=1;
	}
	for(int at=first[root];at!=0;at=nxt[at]){
		if(flag){
			tr[to[at]].ucnt=0;
			redw(to[at],urn);
		}
		else redw(to[at],urn+1);
	}
	tr[fa[root]].sum+=tr[root].ulazy;
	tr[fa[root]].ulazy+=tr[root].ulazy;
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int w=1;w<=t;w++)
	{
		scanf("%d%d",&n,&m);
		ans=0;
		memset(tr,0,sizeof(tr));
		memset(first,0,sizeof(first));
		memset(nxt,0,sizeof(nxt));
		memset(to,0,sizeof(to));
		memset(fa,0,sizeof(fa));
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&fa[i]);
			to[++now]=i;
			nxt[now]=first[fa[i]];
			first[fa[i]]=now;
			tr[fa[i]].snum++; //子节点 
		}
		if(m==1){
			ans=n+1;
			cout<<ans<<endl;
			continue;
		}
		if(m==2){
			int maxn=0;
			for(int i=first[1];i!=0;i=nxt[i])
			{
				maxn=max(maxn,tr[to[i]].snum);
				if(tr[to[i]].snum>0)ans+=tr[to[i]].snum+2;
				else ans++;
			}
			ans+=maxn+2;
			cout<<ans<<endl;
			continue;
		}
		dw(1,0);
		redw(1,0);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
 	return 0;
}
