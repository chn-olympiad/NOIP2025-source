#include<bits/stdc++.h>
#define MAXN 5010
using namespace std;
typedef long long ll;
const ll wanshiduling=998244353;
// luogu:817524
int c,t;
int n,m;
struct p{
    int w1,w2;
}a[MAXN];
struct p2{
	int w1,w2;
}a2[MAXN];
bool cmp(p2 aa,p2 bb){
    if((double)aa.w1*1.0/aa.w2==(double)bb.w1*1.0/bb.w2) return aa.w1>bb.w1;
    return (double)aa.w1*1.0/aa.w2>(double)bb.w1*1.0/bb.w2;
}
ll f[33];
bool pd(int x){
    sort(a2+1,a2+n+1,cmp);
    ll cnt=0;
    int t=m;
  //  cout << t << " " << m << endl;
    for(int i=1;i<=n;i++){
        if(t>=a2[i].w2){
            cnt+=a2[i].w1;
            t-=a2[i].w2;
        }
     //   if(x==2) cout << a2[i].w1 << " " << a2[i].w2 << endl;
    }
    for(int i=0;i<=m;i++) f[i]=0;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=a2[i].w2;j--){
            f[j]=max(f[j],f[j-a2[i].w2]+a2[i].w1);
        }
    }
  //  cout << x << " " << f[m] << " " << cnt << endl;
    return f[m]==cnt;
}   
void chenduling(){
    int cnt=0;
    int base=(1<<n);
    for(int i=0;i<base;i++){
        for(int j=n-1;j>=0;j--){
        	int x=i&(1<<j);
            if(x!=0) a2[j+1].w2=2;
            else a2[j+1].w2=1;
        }
        for(int j=1;j<=n;j++){
        	a2[j].w1=a[j].w1;
		}
        if(pd(i)){
        //	cout << i << endl;
            cnt++;
        }
    }
    cout << cnt << endl;
}
void yangfeiting2(){
	// feng zou le 
// cai liuxia yitiaojiederi luo 
// ni zou le
// ... 
// ni jiu shi meng jin bai le xin yue
// cai hui you bei huan li he yin qing yuan que
// ni jiu shi feng ran hong le feng ye
// cai hui you wo de si nian man shan bian ye\
// ni 
// AFO 
}
void yangfeiting(){
    bool flag=1;
    cin >> n >> m;
    for(int i=1;i<=n;i++) cin >> a[i].w1;
    for(int i=2;i<=n;i++){
        if(a[i].w1!=a[i-1].w1){
            flag=0;break;
        }
    }
    if(flag){
        ll yft=1;
        for(int i=1;i<=n;i++) yft=yft*i%wanshiduling;
        cout << yft << endl;
        return ;
    }
    if(n<=10) chenduling();
    if(m==2) yangfeiting2();

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        yangfeiting();
    }
    fclose(stdin);
    fclose(stdout);



    return 0;
}
