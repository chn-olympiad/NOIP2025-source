#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=1e5+10;
int n,m,ans=0;
struct node{
    int x,y;
};
node a[MAXN];
vector<int> re;
bool cmp(node xx,node yy){
    if(xx.x+xx.y==yy.x+yy.y)return xx.x>yy.x;
    return xx.x+xx.y<yy.x+yy.y;
}
bool cmp2(node xx,node yy){
    return xx.x<yy.x;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp2);
    for(int i=1;i<=n;i++){
        re.push_back(a[i].x);
    }
    sort(a+1,a+n+1,cmp);
    int ti=n-1,cntw=0;
    bool flg=1;
    for(int i=0;i<re.size();i++){
        if(flg&&re[i]==a[1].x){
            flg=0;
            continue;
        }
        if(re[i]>=1.0*(a[1].x+a[1].y)/2.0){
                ti=i+flg-1;
                break;}
                if(cntw+re[i]>m){
                    cout<<i+flg-1;
                    return 0;
                }
                cntw+=re[i];

    }

    m-=cntw;
    ans+=ti;
    ans+=m/(a[1].x+a[1].y)*2;
    m%=a[1].x+a[1].y;
    if(ti!=0&&m+re[ti-1]>=a[1].x+a[1].y)ans++;
    else{
            if(m>=re[ti]||m>=a[1].x)ans++;}
   // if(ti+2<=re.size()&&(m-re[ti]>=re[ti+1])||m-a[1].x>=re[ti+1])ans++;

    cout<<ans;
    return 0;
}
