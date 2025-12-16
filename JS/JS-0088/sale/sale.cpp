#include <bits/stdc++.h>

using namespace std;

const int MOD=998244353;
int c,t,n,m,ans,cnt,rec1,rec2;
float a[100005],b[100005];

bool cmp(float a,float b){
    return a>b;
}

bool cmp2(pair<float,int>a,pair<float,int>b){
    return a.first>b.first;
}

vector<pair<float,int> >v;

void make(int x,int cost){
    //cout<<x<<" "<<cost<<endl;
    if(x==n+1){
        cnt=m;rec1=0;rec2=0;
        sort(v.begin(),v.end(),cmp2);
/*
        for(int i=0;i<v.size();i++){
            cout<<v[i].first<<" "<<v[i].second<<endl;
        }
        cout<<endl;

        */
        for(int i=0;i<v.size();i++){
            if(cnt==2){
                if(v[i].second==2) return;
                for(int j=i+1;j<v.size();j++){
                    if(rec2==0&&v[j].second==1){
                        return;
                    }
                    if(rec2==0&&v[j].second==2){
                        rec2=v[j].first;
                    }
                    if(rec2!=0&&rec1==0&&v[j].second==1){
                        rec1=v[j].first;
                        if(rec2*2>v[i].first+rec1){
                            ans--;
                            return;
                        }
                    }
                    if(j==v.size()-1&&rec1==0&&rec2!=0&&v[i].first<rec2*2){
                        ans--;
                        return;
                    }
                }
            }
            cnt-=v[i].second;
        }
        return;
    }
    if(cost==1){
        v.push_back(make_pair(a[x],1));
        make(x+1,1);
        if(x!=n)
            make(x+1,2);
        for(int i=0;i<v.size();i++){
            if(v[i].first==a[x]&&v[i].second==1){
                v.erase(v.begin()+i);
                break;
            }
        }
    }
    else if(cost==2){
        v.push_back(make_pair(b[x],2));
        make(x+1,1);
        if(x!=n)
            make(x+1,2);
        for(int i=0;i<v.size();i++){
            if(v[i].first==b[x]&&v[i].second==2){
                v.erase(v.begin()+i);
                break;
            }
        }
    }
}


int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
            v.clear();
        cin>>n>>m;
        ans=(1<<n);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            b[i]=(a[i]/2);
            //cout<<a[i]<<" "<<b[i]<<endl;
        }
        make(1,1);
        make(1,2);
        cout<<ans<<endl;
    }
    return 0;
}
