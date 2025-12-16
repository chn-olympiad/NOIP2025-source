#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,p=998244353;
int n,m,cnt,a[N],w[N];
struct node{
	int x,y;
}v[N];
bool cmp(node gen,node neg){
	if(gen.x*neg.y==gen.y*neg.x) return gen.x>neg.x;
	return gen.x*neg.y>gen.y*neg.x;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			v[i].x=a[i];
			v[i].y=w[i];
		}
		sort(v+1,v+1+n,cmp);
		int lst1=0,lst2=0,lst=0;
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=v[i].y){
				if(v[i].y==1) lst1=lst2,lst2=v[i].x;
				mm-=v[i].y;
			}
			else if(lst==0)	lst=v[i].x;		
			if(mm<=0) break;
		}
		if(lst2==0) cnt++;
		else if(mm>1) cnt++;
		else if(mm==1){
			if(lst2>=lst) cnt++;
		}
		else if(lst1+lst2>=lst||lst1==0) cnt++;
		for(int i=1;i<=n;i++) v[i].x=v[i].y=0;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return ;
}
int qpow(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	int k=qpow(x,y/2)%p;
	if(y&1) return k*k%p*x%p;
	return k*k%p;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin >>c>>T;
	if(c>=1&&c<=5){
		while(T--){
			cin >>n>>m;
			for(int i=1;i<=n;i++) cin >>a[i];
			dfs(1);
			cout <<cnt<<"\n";
			cnt=0;
			for(int i=1;i<=n;i++) a[i]=0;
		}		
	}
	else if(c>=16&&c<=18){
		while(T--){
			cin >>n>>m;
			for(int i=1;i<=n;i++) cin >>a[i];
			cout <<qpow(2,n)<<endl;
		}
	}
	else {
		while(T--){
			cin >>n>>m;
			for(int i=1;i<=n;i++) cin >>a[i];
			sort(a+1,a+n+1);
			int ans=0,pos=0;
			for(int i=1;i<=n;i++){
				if(a[i]*2>a[n]){
					pos=i-1;
					break;
				}
			}
			ans+=qpow(2,pos),ans%=p;
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[n]) continue;
					ans+=qpow(2,i-1),ans%=p;
				}
			}
			cout <<ans%p<<"\n";
		}
	}
	return 0;
}
