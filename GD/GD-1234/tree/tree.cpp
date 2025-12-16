#\
i\
n\
c\
l\
u\
d\
e\
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

struct lien{
	int to,nxt;
}r[20001];
int T,n,m,cnt,aans,ans,head[8001],a[8001];
bool vis[8001];
void add(int u,int v){
	cnt++;r[cnt].to=v;r[cnt].nxt=head[u];
	head[u]=cnt;
}
void gtvs(int u,int fr){
	vis[a[u]]=true;
	for(int i=head[u];i!=0;i=r[i].nxt){
		if(r[i].to==fr)continue;
		gtvs(r[i].to,u);
	}
}
void gtas(int u,int fr){
	vis[a[u]]=true;
	for(int i=head[u];i!=0;i=r[i].nxt){
		if(r[i].to==fr)continue;
		gtvs(r[i].to,u);
	}
//	cout<<"U:"<<u<<" FR:"<<fr<<"\n";
	for(int i=0;i<=n;i++)if(vis[i]==false){ans+=i;/*cerr<<"I:"<<i<<"\n";*/break;}
//	cerr<<"ANS:"<<ans<<"\n";
	for(int i=head[u];i!=0;i=r[i].nxt){
		if(r[i].to==fr)continue;
		for(int j=0;j<n;j++)vis[j]=0;
		gtas(r[i].to,u);
	}
}

signed main(){
	//ios_base::sync_with_stdio(false);
	//cin.tie(0);
	//cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	for(int iiii=1;iiii<=T;iiii++){
		cin>>n>>m;
		cnt=0;
		aans=0;
		memset(head,0,sizeof(head));
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			add(i,p);
			add(p,i);
		}
		int hv=5e7/(n*n+20);
		for(int i=1;i<=hv;i++){
			for(int j=1;j<=n;j++){
				a[j]=rand()%n;
			}
			for(int j=n/2;j<=n;j++){
				if(rand()%5==0)a[j]=0;
			}
//			for(int j=1;j<=n;j++)cout<<a[j]<<" ";
//			cout<<"\n";
			ans=0;
			for(int j=0;j<n;j++)vis[j]=false;
			gtas(1,1);
//			cout<<ans<<"\n";
			aans=max(aans,ans);
		}
		cout<<aans<<"\n";
	}
	akioi;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
