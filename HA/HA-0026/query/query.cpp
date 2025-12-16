#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return x*f;}
void write(ull x){if(x<0){x=-x;putchar('-');}if(x<10){putchar(x+'0');return;}write(x/10);putchar(x%10+'0');}
int n;
int a[50005];
ull ans;
ll pre[50005];
ll st[50005][25];
int h;
int lg2[50005];

void init(){
	for(int i=2;i<=n;i++)lg2[i]=lg2[i/2]+1;
	for(int i=1;i<=n;i++)st[i][0]=pre[i];
	h=lg2[n];
	for(int j=1;j<=h;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
ll query(int l,int r){
	h=lg2[r-l+1];
	return max(st[l][h],st[r-(1<<h)+1][h]);
}
int q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	q=read();
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	init();
	while(q--){
		int l=read(),r=read();
		ans=0;
		ull sum=0;
		ll maxx=LONG_LONG_MIN;
		for(int i=1;i<=n;i++){
			maxx=LONG_LONG_MIN;
			for(int j=i;j>=1;j--){
				if(n-j+1<l)continue;
				if(i-j+1>r)break;
//				maxx=max(maxx,query(i+l-i+j-1,i+r-i+j-1)-pre[j-1]);
				for(int k=i;k<=n;k++){
					if(k-j+1<l)continue;
					if(k-j+1>r)break;
					maxx=max(maxx,pre[k]-pre[j-1]);
				}
			}
			sum=maxx*i;
			ans^=sum;
		}
		write(ans);
		puts("");
	}
	return 0;
} 
