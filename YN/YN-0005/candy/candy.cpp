#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
typedef long long LL;
const int N=1e6+10;

namespace problem{

bool BEgin;
int n;
LL m;
std::pair<LL,LL> a[N];
bool ENd;
void solve(){
    //std::cerr<<(&ENd-&BEgin)/1024/1024<<"\n";
    std::cin>>n>>m;
    LL mn=1;
    for(int i=1;i<=n;i++){
        std::cin>>a[i].first>>a[i].second;
    }
    std::sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(a[i].first+a[i].second<a[mn].first+a[mn].second){
            mn=i;
        }
    }
    LL sum=0,ans=0;
    for(int i=1;i<=n;i++){
        sum+=a[i].first;
    }
    for(int i=n;i>=0;i--){
        LL rs=i,yu=m-sum;
        if(yu>=0){
            if(yu>=a[mn].second){
                yu-=a[mn].second;
                rs++;
                LL us=(yu/(a[mn].first+a[mn].second))*2;
                rs+=us;
                yu%=(a[mn].first+a[mn].second);
                if(yu>=a[mn].first){
                    rs++;
                }
            }
            ans=std::max(ans,rs);
        }
        //std::cout<<rs<<" "<<sum<<" "<<a[i].first<<" "<<a[i].second<<"\n";
        sum-=a[i].first;
    }
    std::cout<<ans<<"\n";
}
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    problem::solve();
    return 0;
}
