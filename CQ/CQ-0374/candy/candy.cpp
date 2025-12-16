/********************
 * @GavinCQTD
 * 2025/11/29 NOIP
 * A. candy
 * 1000 ms / 512 MB
********************/

#include <iostream>
#include <utility>
#include <cstdio>
#include <vector>
#include <queue>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

struct Element{
    int x,y;
};

namespace Gavin{
    using P = pair<int,int>;

    int n;
    ll m,ans=0;
    Element el[100005];
    priority_queue<P,vector<P>,greater<P>> pq;

    int main(){
        int mnd=2e9+10,mndid=0;

        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> el[i].x >> el[i].y;
            if(el[i].x+el[i].y<mnd){
                mnd = el[i].x+el[i].y;
                mndid = i;
            }
            pq.push(make_pair(el[i].x,i));
        }

        ll cst=0,siz=0;
        ans = m/mnd*2;

        while(!pq.empty()){
            P top=pq.top();
            pq.pop();

            cst += top.first;
            siz++;

            if(cst>m){
                break;
            }

            ans = max(ans,siz+(m-cst)/mnd*2);
        }

        cout << ans << "\n";

        return 0;
    }
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    return Gavin::main();
}
