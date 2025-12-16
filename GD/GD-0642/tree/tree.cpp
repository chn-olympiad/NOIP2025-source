#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct Tree{
	ll p,mex;
	bool son;
}t[8005];
ll T,n,m,ans,a[8005];
bool f[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T){
		T--;
		cin>>n>>m;
		t[1]=t[0];
		f[1]=0;
		for(ll i=2;i<=n;i++){
			Tree x=t[0];
			cin>>x.p;
			t[x.p].son=1;
			t[i]=x;
			f[i]=0;
			a[i]=0;
		}
		for(ll i=n;i>=2;i--){//从儿子遍历到父亲 
			Tree x=t[i];
			if(!x.son){//如果没儿子,说明是叶子节点 
				if(!f[x.p]){//第一位叶子儿子 
					f[x.p]=1;
					x.mex=1;
					a[x.p]=2;
					t[x.p].mex=max(a[x.p],t[x.p].mex);
					t[i]=x;
				}else{//不是第一位叶子儿子 
					x.mex=0;
					t[x.p].mex=max(a[x.p]+1,t[x.p].mex);
					t[i]=x;
				}
			}else{//有儿子,且所有儿子赋值完毕,自身mex已经赋值,给父亲的mex赋值 
				t[x.p].mex=max(x.mex+1,t[x.p].mex);
				t[i]=x;
			}
		}
		ans=0;
		for(ll i=1;i<=n;i++){
			ans+=t[i].mex;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
