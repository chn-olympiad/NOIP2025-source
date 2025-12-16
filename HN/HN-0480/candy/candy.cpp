#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define ll long long
inline int read(){
    register int x=0,f=1;
    register char ch=getchar();
    for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-')f=-1;
    for(;ch>='0'&&ch<='9';ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int n,a[N][2],cnt,pos,ans;
ll m;
bool used[N*2];
struct node{
    int id,cost,num;
    double  val;
    bool operator < (const node &e) const{
		if(val==e.val) return cost>e.cost;
		return val>e.val;
		}
}c[N*2];
bool cmp(node x,node y){
    if(x.val==y.val){
      return x.cost<y.cost;
    }return x.val<y.val;
}
priority_queue<node>st;

void fanhui(int las,int twi,ll sum,int fans){
	for(int i=las;i;i--){
		if(i==pos) continue;
		if(used[i]==0) continue;
		sum+=c[i].cost;
		fans--;
		if(sum>=c[twi].cost) sum-=c[twi].cost,fans+=2;
		ans=max(ans,fans);
		}
	}
void solve(){
    ll sum=m;
    int p=1;
    while(p<=cnt){
        if(c[p].num==1){//goumaijishuge
            if(sum<c[p].cost){
			  fanhui(p-1,pos,sum,ans);
				break;
			}
            sum-=c[p].cost;
            ans++;
            used[p]=1;
        }
        else{
			if(sum<c[p].cost){
			     p++;
			     continue;	
			}
            int t=sum/c[p].cost;//kymaiduoshao
            ans+=t*2;
            sum-=t*c[p].cost;
            pos=p;
            used[p]=1;
        }
        p++;
    } 
    /*
    if(ans>=nd&&sum>=0) return 1;
    else return 0;
     int l=0,r=m/c[1].cost*c[1].num+10;//erfendaan
     while(l<r-1){
         int mid=(l+r)>>1;
         if(!check(mid)) r=mid;
         else l=mid;
     }return l;*/
}
signed  main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i][0]=read(),a[i][1]=read();
        c[++cnt]={i,a[i][0],1,(double )a[i][0]*1.0};
        c[++cnt]={i,a[i][1]+a[i][0],2,(double)(a[i][0]+a[i][1])/2*1.0};
    }
    sort(c+1,c+1+cnt,cmp);
    solve();
    printf("%d",ans);
    return 0;
}
