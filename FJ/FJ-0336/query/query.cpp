#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5;
__int128 mod=pow(2,64),ans,mx[N],a[N],sum[N];
int n,q,l,r;
__int128 read(){
	string s;
	__int128 f=1,x=0;
	cin>>s;
	int len=s.size();
	if(s[0]=='-'){
		f=-1;
		for(int i=1;i<len;i++){
			x=x*10+s[i]-'0';
		}
	}
	else{
		for(int i=0;i<len;i++){
			x=x*10+s[i]-'0';
		}
	}
	return x*f;
}
void print(__int128 x){
	if(x>10)print(x/10);
	putchar((x%10)+'0');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ans=0;
		memset(mx,-0x3f,sizeof(mx));
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				for(int j=l+i-1;j-i+1<=len;j++){
					for(int k=i;k<=j;k++){
						mx[k]=max(mx[k],sum[j]-sum[i-1]);
					}
				}
			}
		}
		for(int i=1;i<=n;i++){
			mx[i]*=i;
			mx[i]+=(mx[i]<0?mod:0);
			ans^=mx[i];
		}
		print(ans);
		cout<<"\n";
	}
	return 0;
}
