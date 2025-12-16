#include<bits/stdc++.h>
using namespace std;

long long n,m,c[100005],id,cnt,q;
struct pride{
    int x;
    int y;
    int z;
}a[100005];

bool cmp(pride xx,pride yy){
    if(xx.x==yy.x){
        return xx.y<yy.y;
    }
    return xx.x<yy.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    id=1;
    for(int i=1; i<=n; i++){
        cin >> a[i].x >> a[i].y;
        c[i]=a[i].x+a[i].y;
        if(c[id]>c[i]){
            a[id].z=0;
            id=i;
            a[id].z=1;
        }
    }
    sort(a+1,a+n+1,cmp);
    int i=1;
    for(i=1; i<=n; i++){
        if(a[i].z==1){
            q=i;
            continue;
        }
        if(a[i].x*2<=c[id]){
            m-=a[i].x;
            cnt++;
        }
        else break;
    }
    cnt+=m/c[id]*2;
    m%=c[id];
    if(a[q].x<=m&&q!=0){
        m-=a[q].x;
        cnt++;
    }
    for(i-=1; i>0; --i){
        if(m+a[i].x>=c[id]){
            m=m+a[i].x-c[id];
            cnt++;
        }
        else break;
    }
    for(i+=1; i<=n; i++){
        if(a[i].x<=m){
            m-=a[i].x;
            cnt++;
        }
        else break;
    }
    printf("%lld",cnt);

    return 0;
}
