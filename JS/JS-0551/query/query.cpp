#include <bits/stdc++.h>
#define INF 1000000000
#define LINF 1000000000000000000
#define F first
#define S second
#define ll long long
#define ull unsigned ll
#define N 50010
using namespace std;
int n,q,a[N],pre[N],nxt[N],fa[N],ch[N][2],ord[N],dcnt=0,rt,qu[N],ql[N];
ll s[N],mxs[16][N],ans[N],val[N],upd[N],vl[N];
ll askmx(int l,int r){
	int lg=31^__builtin_clz(r-l+1);
	return max(mxs[lg][l],mxs[lg][r-(1<<lg)+1]);
}
void predfs(int x){
	ord[dcnt++]=x;
	if(ch[x][0]>=0) fa[ch[x][0]]=x,predfs(ch[x][0]);
	if(ch[x][1]>=0) fa[ch[x][1]]=x,predfs(ch[x][1]);
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	for(int i=0;i<=n;i++) mxs[0][i]=s[i];
	for(int t=1;t<16;t++) for(int i=0;i+(1<<t)-1<=n;i++) mxs[t][i]=max(mxs[t-1][i],mxs[t-1][i+(1<<(t-1))]);
	stack<int> stk;
	for(int i=0;i<=n;i++){
		while((!stk.empty())&&s[stk.top()]>s[i]) stk.pop();
		pre[i]=(stk.empty()?-1:stk.top());
		stk.push(i);
	}
	while(!stk.empty()) stk.pop();
	for(int i=n;i>=0;i--){
		while((!stk.empty())&&s[stk.top()]>=s[i]) stk.pop();
		nxt[i]=(stk.empty()?n+1:stk.top());
		stk.push(i);
	}
	memset(ch,-1,sizeof(ch));
	for(int i=0;i<=n;i++){
		if(pre[i]<0&&nxt[i]>n) rt=i;
		else if(pre[i]>=0&&(nxt[i]>n||s[pre[i]]>s[nxt[i]])) ch[pre[i]][1]=i;
		else ch[nxt[i]][0]=i;
	}
	predfs(rt);
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=0;i<=n;i++) val[i]=upd[i]=ans[i]=-LINF;
		for(int i=0;i<=n;i++) if(nxt[i]<=n){
			int r=min(n,i+R),l=nxt[i]+L-1;
			if(l<=r){
				ll v=askmx(l,r)-s[i];
				val[i]=max(val[i],v);
				if(ch[i][1]>=0) upd[ch[i][1]]=max(upd[ch[i][1]],v);
			}
		}
		int fr=0,ed=0;
		for(int i=0;i+L<=n;i++){
			while(fr<ed&&s[qu[ed-1]]>s[i]) ed--;
			qu[ed++]=i;
			while(fr<ed&&qu[fr]+R<i+L) fr++;
			ql[i]=qu[fr]+1,vl[i]=s[i+L]-s[qu[fr]];
		}
		fr=ed=0;
		for(int i=1,j=0;i<=n;i++){
			while(j+L<=n&&ql[j]<=i){
				while(fr<ed&&vl[qu[ed-1]]<vl[j]) ed--;
				qu[ed++]=j++;
			}
			while(fr<ed&&qu[fr]+L<i) fr++;
			ans[i]=max(ans[i],vl[qu[fr]]);
		}
		for(int i=1;i<dcnt;i++){
			int x=ord[i];
			upd[x]=max(upd[x],upd[fa[x]]);
		}
		ull qwq=0;
		for(int i=1;i<=n;i++){
			qwq^=1ull*max(max(upd[i-1],val[i-1]),ans[i])*i;
		}
		printf("%llu\n",qwq);
	}
	return 0;
}