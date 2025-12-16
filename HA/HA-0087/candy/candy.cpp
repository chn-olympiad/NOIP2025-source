#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5;
int x[N],y[N];
double a[N];
struct node{
	int v,p;
}c[N];
int n,m,ans;
bool v[N];//表示第一个是否被抢先购买了; 
double fw;
bool cmp(node n1,node n2){
	return n1.v<n2.v;
}
int d[N];
int cnt;
void buy(){
	for(int i=0;i<cnt;++i){
		if(m>=d[i]){
			m-=d[i];
			ans++;
		}
		else break;
	}
}
void pre(){
	for(int i=0;i<n;++i){
		if(v[i])d[cnt++]=y[i];
		else d[cnt++]=x[i];
	}
}
int f[N];//反悔数组; 
int cntf,np;
int ch(int tag){
	if(tag==0)return x[np];
	else return y[np];
} 
void fh(int tag){
	int nx=ch(tag);
	tag=(tag+1)%2;
	while(f[cntf-1]+m>=nx){
		if(m>=nx){
			m-=nx;
			ans++;//凑到了 
			nx=ch(tag);
			tag=(tag+1)%2;
			continue;
		}
		m+=f[cntf-1]-nx;
		cntf-=1;
		nx=ch(tag);
		tag=(tag+1)%2;
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	int p=9223372036854775807;
	int w;
	for(int i=0;i<n;++i){
		cin>>x[i]>>y[i];
		c[i].v=x[i];
		c[i].p=i;
		w=(x[i]+y[i]);
		//if(x[i]==232)printf("%d\n",w);
		if(w<p){
			p=w;
			np=i;
		}
		//if(x[i]<150)printf("存在组合%d  %d\n",x[i],y[i]);
	}
	fw=(double)p;
	sort(c,c+n,cmp);
	for(int i=0;i<n;++i){
		if(c[i].v<=(fw/2)&&m>=c[i].v){
			ans++;
			m-=c[i].v;
			v[c[i].p]=1;
			f[cntf++]=c[i].v;
			//maxx=max(maxx,c[i].v);
		}
		else break;
	}
	sort(f,f+cntf); 
	pre();
	//printf("最优组合数值%d %d  %lf\n",x[np],y[np],fw/2);
	//printf("一轮扫购后的数量%d  剩余金额%d\n",ans,m);
	//if(v[np])printf("最优组合的第一颗被买了\n");
	int mnx=-1;
	if(v[np]){
		mnx=y[np];
	}
	if(mnx!=-1&&m<mnx){
		sort(d,d+cnt);
		buy();//买不起第二颗就遍历其他的第一颗买； 
		cout<<ans<<endl;
		return 0;
	}
	if(mnx==y[np])m-=mnx,ans++;//买第二个凑对 
	int num=m/p;
	m=m%p;
	//printf("剩余%d\n",m);
	ans+=num*2;
	v[np]=0;
	d[cnt++]=x[np];
	sort(d,d+cnt);
	fh(0);
	//cout<<ans<<endl;
	buy();//剩下的再扫一下;
	cout<<ans<<endl;
	return 0; 
}
