#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int N=1e5+4;
struct nod{
	int x,y,op;
	double jb;
	int id;
}q[N],e[N*2+5];
int ed[N];
int tot=0;
bool cmp(nod x,nod y){
//	if(x.x==y.x) return x.y<y.y;
	if(x.jb==y.jb) return x.op>y.op;
	return x.jb<y.jb;
}
bool b[N];
signed main(){
	freopen("candy.in","r",stdin);//wan dan le,AFO
	freopen("candy.out","w",stdout);//luogu:Awatesolo
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	tot=0;
	for(int i=1;i<=n;i++){
		cin>>q[i].x>>q[i].y;
		e[++tot].op=1;
		e[tot].jb=1.0*q[i].x;
		e[tot].id=i;
		e[tot].x=q[i].x;
		e[tot].y=q[i].y;
		e[++tot].op=2;
		e[tot].jb=1.0*(q[i].x+q[i].y)/2.0;
		e[tot].id=i;
	}
	sort(e+1,e+1+tot,cmp);
	int ans2=0;
	int ans=0;
	int mm=m;
	for(int i=1;i<=tot;i++){
//		cout<<i<<' '<<e[i].jb<<' '<<e[i].op<<' '<<m<<' '<<ans<<endl;
		if(e[i].op==1){
			if(mm>=e[i].jb){
				mm-=e[i].jb;
				ans++;
				b[e[i].id]=1;
			}
		}
		if(e[i].op==2){
			ans2+=(m/(int)(e[i].jb*2)*2);
			ans+=(mm/(int)(e[i].jb*2)*2);
			mm=mm%(int)(e[i].jb*2);
			m=m%(int)(e[i].jb*2);
		}
	}
	for(int i=1;i<=n;i++){
		ed[i]=q[i].x;
	}
	sort(ed+1,ed+1+n);
	for(int i=1;i<=n;i++){
		if(m>=ed[i]){
			ans2++;
			m-=ed[i];
		}
	}
	cout<<max(ans,ans2)<<endl;
	//sort(q+1,q+1+n,cmp);
	//for(int i=1;i)
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
