#include<bits/stdc++.h>
using namespace std;
const int N=1e5+20;
typedef long long ll;
template<typename T>
void read(T &x){
	x=0;
	ll f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	x*=f;
}
ll n,m,ans;
struct candy{
	ll w1,w2,id;
}c[N],f[N];
bool cmp(candy a,candy b){
	if(a.w1==b.w1)return a.w2<b.w2;
	return a.w1<b.w1;
	}
ll mx,s;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	for(int i=1;i<=n;i++){
		read(c[i].w1),read(c[i].w2);
		f[i].w1=c[i].w1+c[i].w2;
		
		f[i].w2=c[i].w1;
		c[i].id=f[i].id=i;
	}
	sort(f+1,f+n+1,cmp);
	sort(c+1,c+n+1,cmp);
	mx=f[1].w1;
	for(int i=1;c[i].w1*2<=mx&&i<=n;i++){
		if(m>=c[i].w1){
			s=max(c[i].w1,s);
			m-=c[i].w1;
			swap(c[i].w1,c[i].w2);
			ans++;
			}
			else break;
		}
	if(m>=mx){
		ans+=2*(m/mx);
		m%=mx;
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n&&c[i].w1<=m;i++){
		if(m>=c[i].w1){
			m-=c[i].w1;
			ans++;
			}
			else break;
	}
	if(m+s>=mx){
		ans++;
		}
	cout<<ans<<endl;
	return 0;
	}

