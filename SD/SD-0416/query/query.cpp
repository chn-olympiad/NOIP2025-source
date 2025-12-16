#include<bits/stdc++.h>
using namespace std;
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long

int read(){
	int k=0,f=1;char c=getchar();
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(unsigned long long x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}
const int N=5e4+5;

int a[N],suma[N],but[N];
struct node{
	int l,r,len,val;
};
bool cmp(node a,node b){
	return a.len<b.len;
}
vector<node> v;

int bound(int l,int r,int x){
	int ret=0;
	while(r>=l){
		int mid=l+r>>1;
		if(v[mid].len<=x){
			ret=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return ret;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	FOR(i,1,n) a[i]=read(),suma[i]=suma[i-1]+a[i];
	FOR(i,1,n) FOR(j,i,n){
		v.push_back({i,j,j-i+1,suma[j]-suma[i-1]});
	}
	sort(v.begin(),v.end(),cmp);
	int q=read();
	while(q--){
		memset(but,-0x3f,sizeof but);
		int l=read(),r=read();
		int lpos=bound(0,v.size()-1,l);
		int rpos=bound(0,v.size()-1,r);
		FOR(i,lpos,rpos){
			FOR(j,1,n){
				if(v[i].l<=j and j<=v[i].r) but[j]=max(but[j],v[i].val);
			}
		}
		unsigned long long ans=1ull*but[1];
		FOR(i,2,n) ans^=i*but[i];
		print(ans),putchar('\n'); 
	}
}
