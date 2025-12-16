#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int n,m,ans;
int in[N];
typedef struct ufs;
typedef ufs* ut;
ut a[N];
struct ufs{
	int num=1,v,ind,q;
	ufs* f;
	vector<ufs*>child;
	vector<int>mi;
	void ad(int x){
		child.push_back(a[x]);
	}
	void adm(int x){
		mi.push_back(x);
	}
}; 
ut find(int x){
	ut r=a[x];
	while(r->f!=r)r=r->f;
	return r;
}
void Union(int x,int y){
	ut rx=find(x),ry=find(y);
	
}
int T;
vector<int>g[N];
vector<int>tt;
vector<int> top(){
	priority_queue<int>q;
	vector<int>res;
	vector<bool>bo(n+3,false);
	for(int i=1;i<=n;i++)if(in[i]==0)q.push(i);
	while(!q.empty()){
		int k=q.top();
		q.pop();
		if(bo[k])continue;
		bo[k]=true;
		res.push_back(k);
		if(res.size()>=n)break;
		for(int i=0;i<g[k].size();i++){
			in[g[k][i]]--;
			if(in[g[k][i]]==0)q.push(g[k][i]);
		}
	}
	return res;
}
void cul(){
	vector<int>h=tt;
	int an=0;
	for(int i:h){
		if(a[i]->child.size()==0){
			a[i]->v=((a[i]->q==0)?1:0);
		}
		else{
			vector<int>st;
			map<int,bool>boo;
			for(ufs* p:a[i]->child){
				for(int j:p->mi)if(!boo[j]){
					st.push_back(j);
					boo[j]=true;	
				}
			}
			if(!boo[a[i]->q])st.push_back(a[i]->q);
			sort(st.begin(),st.end());
			int last=-1,vv=0;
			while(vv<st.size() && st[vv]==last+1){
				last=st[vv];
				vv++;
			}
			a[i]->v=last+1;
		}
		an+=a[i]->v;
	}
	ans=max(an,ans);
	return;
}
vector<int>d;
void dfs(int i){
	if(i==d.size()){
		for(int i=1;i<=n;i++)a[i]->mi.clear();
		vector<int>h=tt;
		for(int i:h){
			if(a[i]->child.size()==0){
				a[i]->v=((a[i]->q==0)?1:0);
				a[i]->adm(a[i]->q);
			}
			else{
				vector<int>st;
				map<int,bool>boo;
				for(ufs* p:a[i]->child){
					for(int j:p->mi)if(!boo[j]){
						st.push_back(j);
						boo[j]=true;
					}
				}
				sort(st.begin(),st.end());
				int last=-1,vv=0;
				while(vv<st.size() && st[vv]==last+1){
					last=st[vv];
					a[i]->adm(st[vv]);
					vv++;
				}
				a[i]->q=last+1;
				if(!boo[a[i]->q])st.push_back(a[i]->q);
				while(vv<st.size()){
					a[i]->adm(*st.begin());
					vv++;
				}
			}
		}
		cul();
		return;
	}
	for(int j=0;j<=pow(2,m);j++){
		a[d[i]]->q=j;
		dfs(i+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		d.clear();
		for(int i=1;i<=n;i++){
			a[i]=new ufs;
			a[i]->f=a[i];
			a[i]->ind=i;
			g[i].clear();
			in[i]=0;
		}
		int p;
		for(int i=2;i<=n;i++){
			scanf("%lld",&p);
			a[i]->f=a[p];
			a[p]->ad(i);
			in[p]++;
			g[i].push_back(p);
			g[p].push_back(i);
		}
		for(int i=1;i<=n;i++)if(in[i]==0)d.push_back(i);
		tt=top();
		dfs(0);
		printf("%lld\n",ans+1);
	} 
	return 0;
}
