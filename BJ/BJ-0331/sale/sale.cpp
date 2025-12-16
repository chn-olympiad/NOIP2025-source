#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
const int M=998244353;
long long C(int c1,int c2){
    if(c1>c2-c1){
        c1=c2-c1;
    }
    long long ret=1;
    for(int i=c2;i>c2-c1;i--){
        ret*=i;
    }
    for(int i=c1;i>0;i--){
        ret/=i;
    }
    return ret%M;
}
long long pow2(int x){
    long long ret=1;
    while(x>=30){
        ret=(ret<<30)%M;
        x-=30;
    }
    return (ret<<x)%M;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,T;
    cin >> c >> T;

    while(T--){
        int n,m;
        long long ans=0;
        cin >> n >> m;
        vector<int> v;
        for(int i=0;i<n;i++){
            int t;
            cin >> t;
            v.push_back(t);
        }
        sort(v.begin(),v.end());
        for(int i=0;i<n;i++){
            auto l=upper_bound(v.begin(),v.end(),v[i]);
            auto r=lower_bound(v.begin(),v.end(),2*v[i]);
            if(l==v.end()){
                continue;
            }
            for(auto j=l;j!=r;j++){
                //cout << v[i] << ' ' << v[i+1] << ' ' << *j << endl;
                int d=v.end()-j-1,lft=v.end()-r+1;
                int c1=m-d-2,c2=d+2+lft-m;
                //cout << d << ' ' << lft << ' ' << c1 << ' ' << c2 << endl;
                if(c1<0||c2<0){
                    continue;
                }
                int chs=(C(c1,c2))%M;
                //cout << chs << endl;
                ans-=chs;
            }
        }

        ans=(ans+pow2(n)+M)%M;
        cout << ans << endl;

    }


    fclose(stdin);
    fclose(stdout);
    return 0;
}
//24 24 25 33 48
