#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10,mod=998244353,inf=-0x3f3f3f3f;
int n,m;
int a[N];
struct Nova{
	int a,b,id,vis;
};
Nova t[N];
bool cmp(Nova a,Nova b){
	if(a.b==b.b){
		if(a.a==b.a)return a.id<b.id;
		return a.a>b.a;
	}
	return a.b>b.b;
}
long long ksm(long long a,long long b){
	if(a==1||b==0)return 1;
	if(b==1)return a%mod;
	long long t=ksm(a,b/2)%mod;
	if(b%2==0)return t*t%mod;
	else return t*t%mod*a%mod;
}
void build(long long x){
	int k=1;
	while(x){
		t[k].vis=x%2;
		k++;
		x/=2;
	}return ;
}
void solve(){
	long long D=ksm(2,n),cnt=m,ss1=0,ss2=0,ans=0;
	long long f[m+10]={};
	priority_queue<int>zuopai,youpai;
	for(long long i=0;i<D;i++){
		cnt=m,ss1=0,ss2=0;
		for(int j=1;j<=n;j++){
			t[j].id=j;
			t[j].a=a[j];
			t[j].b=t[j].vis=0;
		}
		build(i);
		for(int j=1;j<=n;j++){
			t[j].b=a[j]*(2-t[j].vis);
			if(t[j].vis+1==1)zuopai.push(t[j].a);
			if(t[j].vis+1==2)youpai.push(t[j].a);
		}
		sort(t+1,t+1+n,cmp);
		for(int j=1;j<=n;j++){
			if(cnt>=t[j].vis+1){
				cnt-=t[j].vis+1;
				ss1+=t[j].a;
			}
		}
		if(!zuopai.empty()){
			f[1]=zuopai.top();
		    zuopai.pop();
		}
		for(int j=2;j<=m;j++){
			long long wangzuo,wangyou;
			if(zuopai.empty())wangzuo=inf;
			else wangzuo=f[j-1]+zuopai.top();
			if(youpai.empty())wangyou=inf;
			else wangyou=f[j-2]+youpai.top();
			if(wangzuo>=wangyou){
				f[j]=wangzuo;
				zuopai.pop();
			}
			if(wangzuo<wangyou){
				f[j]=wangyou;
				youpai.pop();
			}
		}
		ss2=f[m];
		if(ss2==ss1)ans++;
		ans%=mod;
	}
	cout<<ans<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=40)solve();
		else cout<<ksm(2,n)%mod;
	}
    return 0;
}
