#include<bits/stdc++.h>
#define ll long long
using namespace std;
char c;
ll T,n,m,ans;
struct s{
	ll f,s,v,d,sum,si;
	vector<ll> son;
}t[10010];
ll read(){
	ll _a=0,_ne=1;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')_ne=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		_a=(_a<<1)+(_a<<3)+(c^48);
		c=getchar();
	}
	return _a*_ne;
}
void write(ll _a){
	if(_a<0){
		putchar('-');
		_a=-_a;
	}
	if(_a>=10)write(_a/10);
	putchar(_a%10+'0');
}
void clear(ll p){
	t[p].sum=0;
	for(int i=0;i<t[p].son.size();i++){
		ll np=t[p].son[i];
		clear(np);
	}
}
void sd(ll p,ll d){
	t[p].d=d;
	if(!t[p].s){
		t[p].si=1;
		return;
	}
	for(int i=0;i<t[p].s;i++){
		ll np=t[p].son[i];
		sd(np,d+1);
		t[p].si+=t[np].si;
	}
	t[p].si++;
}
void dfs(ll p){
	bool ok=0;
	ll maxn=0,np,id=0;
	for(int i=0;i<t[p].s;i++){
		np=t[p].son[i];
		if(t[np].s)ok=1;
	}
	if(ok){
		for(int i=0;i<t[p].s;i++){
			np=t[p].son[i];
			if(!t[np].s)continue;
			dfs(np);
			if(t[np].v==maxn){
				if(t[np].si<t[id].si)id=np;
			}
			if(t[np].v>maxn){
				maxn=max(maxn,t[np].v);
				id=np;
			}
		}
		for(int i=0;i<t[p].s;i++){
			np=t[p].son[i];
			if(t[np].s&&t[np].si*t[p].d>=t[np].sum&&np!=id){
				clear(np);
				maxn+=t[np].si;
			}
		}
		for(int i=0;i<t[p].s;i++){
			np=t[p].son[i];
			if(!t[np].s){
				maxn++;
				t[np].v=maxn;
			}
		}
	}
	else{
		for(int i=0;i<t[p].s;i++){
			np=t[p].son[i];
			t[np].v=i;
			maxn=max(maxn,t[np].v);
			if(!i)t[np].sum=1;
		}
	}
	t[p].v=maxn+1;
	for(int i=0;i<t[p].s;i++){
		np=t[p].son[i];
		t[p].sum+=t[np].sum;
	}
	t[p].sum+=t[p].v+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			t[i].f=t[i].s=t[i].v=t[i].d=t[i].sum=t[i].si=0;
			t[i].son.clear();
		}
		ans=0;
		t[1].f=1;
		for(int i=2;i<=n;i++){
			t[i].f=read();
			t[t[i].f].s++;
			t[t[i].f].son.push_back(i);
		}
		sd(1,1);
		dfs(1);
		write(t[1].sum);
		putchar('\n');
		for(int i=1;i<=n;i++){
			cout<<t[i].v<<" ";
		}
		cout<<endl;
	}
	return 0;
}
