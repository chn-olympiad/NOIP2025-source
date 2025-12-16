#include<bits/stdc++.h>

using namespace std;

#define maxn 100005
#define ll long long

int n,cnt;

ll m,x[maxn],y[maxn],ans;

ll xre[maxn],xyre[maxn];

signed main() {
    ios::sync_with_stdio(0);cin.tie(0); cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++) {
        cin>>x[i]>>y[i];
        xre[i] = x[i];
        xyre[i] = (x[i]+y[i]);
    }
    sort(xre+1,xre+n+1);//xre[n+1]=0x3f3f3f;
    sort(xyre+1,xyre+n+1);xyre[n+1]=0x3f3f3f3f3f3f3f;
    int pos=1,repos=1;
    while(m) {
        if(pos>n) {
        	if(repos>n) break;
        	else 
                if(m>=xyre[repos]) {
                int k=m/xyre[repos];
                m-=k*xyre[repos];
                ans+=2*k;
                repos++;
            
        	}else {
                break;
            }
        } else if(repos>n) {
        	if(pos>n) break;
        	else if(m>=xre[pos]) {
                m-=xre[pos++];
                ans+=1;
            } else {
                pos=n+1;
            }
        } else
        if(xre[pos]+xre[pos+1]<xyre[repos]) {
            if(m>=xre[pos]) {
                m-=xre[pos++];
                ans+=1;
            } else {
                pos=n+1;
            }
        } else {
            if(m>=xyre[repos]) {
                int k=m/xyre[repos];
                m-=k*xyre[repos];
                ans+=2*k;
                repos++;
            } else {
                repos=n+1;
            }
        }
        // cout<<ans<<' ';
        // cout<<pos<<' '<<repos<<'\n';
        if(pos>n&&repos>n) break;
    }
    cout<<ans;
    return 0;
}

// -O2 -std=c++14 -static -Wall -Wextra
// 如100pts