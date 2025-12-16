#include <bits/stdc++.h>
#define ll long long
#define MAXN 100005
using namespace std;

int n,x[MAXN],y[MAXN],sx,temp,indm,p = 1,minsum = 2000000005;
bool skip = 0,jb = 0;
ll m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);


    cin>>n>>m;
    for(int i = 1; i <= n; i++){
        cin>>x[i]>>y[i];
        if(x[i] + y[i] < minsum || (x[i] + y[i] == minsum && (y[i] < y[indm]))){
            indm = i;
            sx = x[i];
            minsum = x[i] + y[i];
        }
    }

    sort(x + 1,x + n + 1);

    for(int i = 1; i <= n; i++){

        if(x[i] == sx && !skip){
            p++;
            skip = 1;
            jb = 1;
            continue;
        }

        if(x[i] + temp >= sx + y[indm]){
            p--;
            if(jb)p--;
            ans--;
            m += temp;
            break;
        }

        temp = x[i];
        ans++;
        m -= x[i];
        p++;
        jb = 0;
    }

    ans += 2 * (m / minsum);
    m %= minsum;

    if(skip && sx <= m){
        ans++;
        m -= sx;
    }

    for(int i = p; i <= n; i++){
        if(x[i] > m)break;
        ans++;
        m -= x[i];
    }

    cout<<ans;


    fclose(stdin);
    fclose(stdout);
    return 0;
}
