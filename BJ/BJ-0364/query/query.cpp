#include<iostream>
#include<algorithm>
using namespace std;
int n,a[50010],l,r;
void deal(){
    //cout<<endl;
    cin>>l>>r;
    long long s=0;
    for(int must=1;must<=n;must++){
        int maxn=-1e9;
        //cout<<l<<r<<endl;
        for(int i=1;i<=must;i++){
            for(int j=max(i,must);j<=n;j++){
                if(!(l<=j-i+1&&j-i+1<=r))continue;
                int s=0;
                for(int k=i;k<=j;k++){
                    s+=a[k];
                }
                maxn=max(maxn,s);
                //cout<<i<<" "<<j<<" "<<s<<endl;
            }
        }
        s^=must*maxn;
        if(s<0)s=(long long)(1<<16)+(long long)(1<<16)+(long long)(1<<16)+(long long)(1<<16)+s;
    }
    cout<<s<<endl;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int q;
    cin>>q;
    for(int i=0;i<q;i++){
        deal();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
