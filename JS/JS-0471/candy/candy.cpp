#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 5,inf = 2e9 + 5;
int n,m,Min = inf,id,s[N];
int x[N],y[N],rest,ans1,ans2,ans3;

void init1(){//all both
    sort(x + 1,x + 1 + n);
    ans1 = m / Min;
    ans1 *= 2;
    rest = m % Min;
    for(int i=1;i<=n;i++){
        if(rest >= x[i]){
            rest -= x[i];
            ans1 ++;
        }
    }
}

void init2(){
    int tmp = x[id];
    x[id] = inf;
    sort(x + 1,x + 1 + n);
    for(int i=1;i<=n;i++)
        s[i] = s[i - 1] + x[i];
    for(int i=0;i<=n;i++){//buy i ge single tang
        int duo = ( ( m - s[i] ) / Min );
        ans3 = max(ans3,duo * 2 + i);
    }
    x[id] = tmp;
}

void init3(){//all single
    for(int i=1;i<=n;i++){
        if(m >= x[i]){
            m -= x[i];
            ans2 ++;
        }
    }
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i] + y[i] < Min){
            id = i;
            Min = x[i] + y[i];
        }
    }
    init1();init2();init3();
    cout<<max(ans2,max(ans3,ans1))<<endl;
    return 0;
}
