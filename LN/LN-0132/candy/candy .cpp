#include <iostream>
#include <algorithm>
#include <cmath>
#include <queue>
using namespace std;
struct c{
    int p , q ;
    long long sum;
}u[11451];
/*
bool camp(c a, c b)
{
    return a.sum < b.sum;
}
*/
 int main(){
    freopen("candy.in","r" ,stdin);
    freopen("candy.out","w",stdout);
    long long m , n , ans;
    long long ans1 = 0 , sumz = 0;
    long long first[114514] , sum[114514];
    long long  els = m - ans * u[0].sum;
    cin>>m>>n;
    for(int i=0; i<n ;i++){
    cin>>u[i].p>>u[i].q;
        first[i] = u[i].p;
        u[i].sum = u[i].p + u[i].q;
    }
    first[n] = u[0].q;
    sort(first, first+n+1);
    if(u[0].sum <= m)
    ans = (m/u[0].sum - 1);
    first[n] = u[0].q;
    for(int i = 0;i<n ;i++){

        if(els <= 0){
          break;
        }
        sumz += first[1];
        if(sumz < els){
            ans1 ++;
        }
    }
    if(sumz + u[0].q < els){
        ans1++;
    }
    if(ans1 >= 2){
        ans+=ans1;
    }
    else{
        ans+=2;
    }
    cout<<ans<<endl;
    return 0;
}
