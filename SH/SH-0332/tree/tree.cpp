#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int fr(){
	int x=0,w=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-'){w=-1;}c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*w;
} 
const ll N=8009;
ll t,n,m,f[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=fr();
	while(t--){
		n=fr();m=fr();
		for(int i=2;i<=n;i++){
			f[i]=fr();
		}
		cout<<n+1<<endl;
	}
	return 0;
}
