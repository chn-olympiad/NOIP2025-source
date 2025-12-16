#include <bits/stdc++.h>
#define int long long
using namespace std;

int n,m;
int cnt;
struct candy{
    int x;
    int y;
    int sum;
}c[100005];
int summin_x;
int summin_y;
int summin;


bool cmp(candy i,candy j){
    return i.sum <j.sum;
}

bool cnp(candy i,candy j){
    return i.x<j.x;
}

signed main(){
    freopen ("candy.in","r",stdin);
    freopen ("candy.out","w",stdout);

    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
    }

    sort(c+1,c+1+n,cmp);

    summin_x=c[1].x;
    summin_y=c[1].y;
    summin=c[1].sum;

    sort (c+1,c+1+n,cnp);

    for (int i=1;i<=n;i++){
        if (m>=c[i].x&&c[i].x<min(summin_x,summin_y)){
            m-=c[i].x;
            cnt++;
        }
    }

    while (m>=summin){
        m-=summin;
        cnt+=2;
    }

    for (int i=1;i<=n;i++){
        if (c[i].x<summin_x&&c[i].x<summin_y)continue;
        else {
            if (m>=c[i].x){
                m-=c[i].x;
                cnt++;
            }
        }
    }

    cout<<cnt;

    return 0;
}
