bool M1;
#include<bits/stdc++.h>

#define int long long
#define ll long long
#define pc putchar
#define pb push_back
#define pir pair<int,int>
#define plr pair<ll,ll>
#define fi first
#define se second
#define mid ((l+r)>>1)

using namespace std;

ll read(){
    ll w,f=1;char c;
    while((c=getchar())>'9'||c<'0')
        if(c=='-')f=-1;
    w=c-'0';
    while((c=getchar())>='0'&&c<='9')
        w=w*10+c-'0';
    return w*f;
}

signed NEV[105],NE;
void print(ll x){
    if(x<0)
        pc('-'),x=-x;
    if(x==0)
        pc('0');
    while(x)
        NEV[++NE]=x%10,x/=10;
    while(NE)
        pc(NEV[NE--]+'0');
}

const int N=2e5+5;

int a[N];

bool M2;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cerr<<(&M1-&M2)/1024.0/1024.0<<endl;
    int n=read();ll m=read();
	int mn=2e9;
    for(int i=1;i<=n;i++){
        int x=read(),y=read();
		mn=min(mn,x+y);
		a[i]=x;
    }
	sort(a+1,a+1+n);
	ll les=m%mn;
	ll cnt=m/mn*2;
	ll ans=cnt;
    int j=1;
    while(j<=n&&a[j]<=les){
        les-=a[j];
        cnt++;
        j++;
    }ans=max(ans,cnt);
	for(;1;){
		if(cnt>=2){
			cnt-=2;
			les+=mn;
			int tmp=0;
			while(j<=n&&a[j]<=les){
				les-=a[j];
				cnt++;
				tmp++;
				j++;
			}
			ans=max(ans,cnt);
			if(tmp==0)
				break;
		}else
			break;
	}print(ans),pc('\n');
    return 0;
}
