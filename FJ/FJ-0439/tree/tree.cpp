#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
struct Node{
	int x,d,sz,fa,masz=INT_MIN;
}a[N];
int T,n,m,fa[N],d[N],sz[N],br[N],ma=INT_MIN,ans;
int find(int x,int cnt){
	if(a[x].x==1) return cnt;
	else find(a[x].fa,cnt+1);
}
void ini(int x){
	a[x].sz++;
	if(x==1) return ;
	ini(a[x].fa);
} 
void ini1(int x){
	if(x==1) return ;
//	a[a[x].fa].masz=max(a[a[x].fa].masz,a[x].sz)
}
bool cmp1(Node a,Node b){
	return a.d>b.d;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	cin>>T;
	a[1].fa=1;
	for(int i=1;i<=8000;i++) a[i].x=i;
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++){
			a[i].d=0;
			a[i].sz=0;
			a[i].masz=0;
			a[i].fa=i;
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i].fa;
		}
		if(m==1){
			cout<<n-1<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			a[i].d=find(i,1);
			ma=max(ma,a[i].d);
		}
//		for(int i=1;i<=n;i++){			
//			cout<<a[i].d<<" ";			
//		}
//		cout<<"\n";		
//		if(m==2){
//			for(int )
//		}
//		sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++){
			ini(i);
		}
		if(m==2){
			for(int i=1;i<=n;i++){
				if(a[i].d==2){
					ans++;
					ans+=a[i].sz;
				}
			}
			ans+=a[1].sz-1;
			cout<<ans-1<<"\n";
		}
//		for(int i=1;i<=n;i++) cout<<a[i].x<<" ";
//		cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<a[i].sz<<" ";
//		cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<a[i].masz<<" ";
//		cout<<'\n';
	}
	return 0;
}

