#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,cnt=0,haoo=-1,sum=0;
double minw=1e9+5;;
struct node{
    int x,y;
    double w;
    long long hao;
}a[N];
bool cmp(node x,node y){
    if(x.x==y.x) return x.w<y.w;
    else return x.x<y.x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].w=(a[i].x+a[i].y)/2.0;
        a[i].hao=i;
        if(minw>=a[i].w){
            if(minw==a[i].w){
                if(a[i].x<a[haoo].x) haoo=a[i].hao;
            }
            else haoo=i;
            minw=a[i].w;
        }

    }
    sort(a+1,a+n+1,cmp);
    if(a[1].hao==haoo){
        int i=1;
        while(1){
            if(i%2==1){
                cnt++;
                sum+=a[1].x;
                i++;
            }
            else if(i%2==0){
                cnt++;
                sum+=a[1].y;
                i++;
            }
            if(sum>m){
                cout<<cnt-1;
                return 0;
            }
            if(sum==m){
                cout<<cnt;
                return 0;
            }
        }
    }

    for(int i=1;i<=n;i++){
        if(a[i].hao!=haoo){
            if(a[i].x<=minw){
                sum+=a[i].x;
                cnt++;
                //cout<<sum<<" ";
                if(sum>m){
                    cout<<cnt-1;
                    return 0;
                }
                if(sum==m){
                    cout<<cnt;
                    return 0;
                }
            }
        }
        else{
            int ii=1;
            while(1){
                if(sum>m){
                    //cout<<" "<<sum;
                    cout<<cnt-1;
                    return 0;
                }
                if(sum==m){
                    //cout<<" "<<sum;
                    cout<<cnt;
                    return 0;
                }
                if(ii%2==1){
                    cnt++;
                    sum+=a[i].x;
                    ii++;
                    //cout<<sum<<" ";
                }
                else {
                    cnt++;
                    sum+=a[i].y;
                    ii++;
                    //cout<<sum<<" ";
                }

            }
        }
    }
    return 0;
}
