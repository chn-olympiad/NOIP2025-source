#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll in(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}
void out(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)out(x/10);
	putchar((x%10)^48);
}
const int N=1e5+5;
ll m,sum;
int n,a[N],b[N];
struct node{
	ll val,id;
}p[N<<1];
int cnt;
int fan[N<<1],tot;
bool cmp(node A,node B){
	if(A.val!=B.val)return A.val<B.val;
	return A.id>B.id;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=in();m=in();
	for(int i=1;i<=n;i++){
		a[i]=in();b[i]=in();
		p[++cnt]={(ll)a[i]*2,0};
		p[++cnt]={(ll)a[i]+b[i],1}; 
	}
	sort(p+1,p+1+cnt,cmp);
	for(int i=1;i<=cnt;i++){
		//cout<<p[i].val<<" "<<p[i].id+1<<"\n";
		if(p[i].id==0){
			if(m>=p[i].val/2)m-=(p[i].val/2),sum++,fan[++tot]=p[i].val/2;
		}else{
			//while(m>=p[i].val)m-=p[i].val,sum+=2;
			if(m>=p[i].val){
				sum+=(m/p[i].val*2);
				m-=(m/p[i].val*p[i].val);
			}
			while(tot&&m+fan[tot]>=p[i].val){
				sum--;
				m+=fan[tot];
				sum+=(m/p[i].val*2);
				m-=(m/p[i].val*p[i].val);
				tot--;				
			}
			
		}
		//cout<<m<<" "<<sum<<"\n";
	}
	out(sum);
	return 0;
}
