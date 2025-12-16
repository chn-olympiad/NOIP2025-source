#include <bits/stdc++.h>
//#define int long long
#define debug(x) cout<<#x<<" = "<<x<<' '
#define N 8010
using namespace std;

struct Edge{
	int l,r,next;
}e[2*N];
int elast[N];

int n,len=1,cnt,m,lst1,lst2;
int a[N],d[N],fa[N],Size[N];
bool Vis,flag[N],hs[N];

void add(int l,int r){
	e[len].l=l,e[len].r=r;
	e[len].next=elast[l];
	elast[l]=len++;
}

void init(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) flag[i]=hs[i]=a[i]=d[i]=fa[i]=Size[i]=elast[i]=0;
	for(int i=1;i<=len;i++) e[i].l=e[i].r=e[i].next=0;
	len=1,cnt=0;
	
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		add(i,x),add(x,i),fa[i]=x,hs[x]=1;
	} //输入 
}

void Total(int now,int fa){
	d[now]=d[fa]+1;
	
	for(int i=elast[now];i;i=e[i].next){
		int r=e[i].r;
		if(r == fa) continue;
		Total(r,now);
		
		Size[now]+=Size[r];
	}
	Size[now]+=1;
}

void Find(int x){
//	debug(x),debug(a[x])<<endl; 
	if(a[x] && !Vis) lst1=a[x],Vis=1;
	if(flag[x]) lst2=x;
	if(lst1 && lst2) return;
	Find(fa[x]);
}

void push_up(int x){
	if(a[x] + 1 > a[fa[x]]){
		a[fa[x]]=a[x]+1;
		flag[fa[x]] |= flag[x];
		if(x != 1) push_up(fa[x]);
	}
}

void dfs(int now,int fa){
	if(!hs[now]){
		cnt++;
		if(cnt == 1){
			a[now]=0,flag[now]=1;
			push_up(now);
		}else{
			lst1=lst2=Vis=0;
			Find(now);
			
			int tmp=d[now]-d[lst2],op1=tmp*(tmp+1)/2,op2=(d[lst2]+1)*(d[now]-d[lst2]);
			if(op1 > op2) a[now]=0,flag[now]=1;
			else a[now]=lst1;
			push_up(now);
		}
	}
	
	for(int i=elast[now];i;i=e[i].next){
		int r=e[i].r;
		if(r == fa) continue;
		dfs(r,now);
	}
}

int solve(){
	d[0]=-1;
	Total(1,0); //统计深度和子树大小(-1)
	dfs(1,0); //填数 
	
//	cout<<"A = \n";
//	for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//	cout<<endl;
	
	int ans=0;
	for(int i=1;i<=n;i++)
		if(flag[i])
			ans+=a[i]+1; //计算答案 
	return ans;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int test=1;cin>>test;
	while(test--){
		init();
		cout<<solve()<<"\n";
	}
	return 0;
}
