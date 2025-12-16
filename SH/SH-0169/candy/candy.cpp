#include<bits/stdc++.h>
using namespace std;

bool mBe;

void FileIO(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
#define ll long long 
const int N=1e5+5;

int n;
ll m;

#define pii pair<int,int>
#define x first 
#define y second 

pii a[N];

bool cmp1(pii x,pii y){
    return x.x+x.y<y.x+y.y;
}
bool cmp2(pii x,pii y){
    return x.x<y.x;
}
bool cmp3(pii x,pii y){
    return x.y<y.y;
}

void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+1+n,cmp1);

    ll ans=0,mn=a[1].x+a[1].y;
    ll mx=m/mn,v=a[1].x,w=a[1].y;
    
    ll tag=1,cnt=0,sum=0;
    sort(a+1,a+1+n,cmp2);   
    for(int i=mx;i>=0;i--){
        ll newm=m-mn*i,tmp=i*2;
        int j=1;
        while(newm>0&&j<=n){
            if(a[j].x<=newm) tmp++,newm-=a[j].x,j++,tag++,cnt++,sum+=a[j].x;
            else break;
        }
        tag--,cnt--;
        if(j==n+1) j--;
        if(newm>0){
            sort(a+1,a+1+j,cmp3);
            int k=1;
            while(newm>0&&k<=j){
                if(a[k].y<=newm) tmp++,newm-=a[k].y,k++;
                else break;
            }
            sort(a+1,a+1+j,cmp2);
        } 
        newm=m-mn*i+w;
        ll tmp2=(i*2)-1;
        j=1;
        while(newm>0&&j<=n){
            if(a[j].x<=newm){
                if(a[j].x==v&&a[j].y==w) j++;
                else newm-=a[j].x,tmp2++,j++;
            }
            else break;
        }
        if(j==n+1) j--;
        if(newm>0){
            sort(a+1,a+j+1,cmp3);
            int k=1;
            while(newm>0&&k<=j){
                if(a[k].y<=newm) tmp2++,newm-=a[k].y,k++;
                else break;
            }
            sort(a+1,a+1+j,cmp2);
        }
        tmp=max(tmp,tmp2);

        ans=max(ans,tmp);
    }

    cout<<ans<<"\n";

    return;
}

bool mEd;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    FileIO();

    int T=1;
    // cin>>T;
    while(T--){
        solve();
    }

    cerr<<fabs(&mBe-&mEd)/1024.0/1024.0<<" MB\n";
    cerr<<clock()*1000.0/CLOCKS_PER_SEC<<" ms\n";

    return 0;
}