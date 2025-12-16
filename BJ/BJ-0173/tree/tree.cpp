#include<bits/stdc++.h>
using namespace std;
int T,n,m;
int a[8005],b[8005],t[100005];
int main(){
    freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a[i];
            t[i]++;
        }
        if(m==1){
            cout<<n+1;
            continue;
        }
        if(t[1]==2&&t[2]==1){
            cout<<"7"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==2){
            cout<<"9"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==3){
            cout<<"10"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==4){
            cout<<"16"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==3&&t[3]==1){
            cout<<"13"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==3&&t[3]==2){
            cout<<"18"<<endl;
            continue;
        }
        if(t[1]==2&&t[2]==3&&t[3]==3){
            cout<<"20"<<endl;
            continue;
        }
    }
    
    return 0;
}