#include<iostream>
#include<cmath>
#include<string>
#include<cstring>
#include<sstream>
#include<stdio.h>
#include<ctime>
#include<map>
#include<set>
#include<stack>
#include<queue>
#include<list>
#include<vector>
#include<algorithm>
#include<bits/stdc++.h>
#define MAXN 10000;
using namespace std;
struct node{
    int to,out,ans,h,om;
    node(){
        to=out=ans=om=h=0;
    }
}a[10000];
int t;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(;t--;){
        int n,m;
        memset(a,0,sizeof(a));
        cin>>n>>m;
        if(m==2){
            for(int i=2;i<=n;i++){
                cin>>a[i].to;
                a[a[i].to].out++;
            }
            int om=-1;
            for(int i=2;i<=n;i++){
                if(a[i].to==1&&a[i].out!=0){
                    a[i].ans=a[i].out+1;
                    om=max(om,a[i].out);
                }
            }
            for(int i=2;i<=n;i++){
                if(a[i].to==1){
                    a[1].ans+=a[i].ans;
                    om++;
                }
            }
            a[1].ans+=om+2;
            cout<<a[1].ans<<endl;
        }else{
            for(int i=2;i<=n;i++){
                cin>>a[i].to;
                a[a[i].to].out++;
                if(a[i].to==1) a[i].h=1;
            }
            int y=1;
            while(y==1){
                y=0;
                for(int i=2;i<=n;i++){
                    if(!a[i].h&&a[a[i].to].h){
                        a[i].h=a[a[i].to].h+1;
                    }
                }
            }
            int hm=-1;
            for(int i=1;i<=n;i++) hm=max(hm,a[i].h);
            for(int i=2;i<=n;i++){
                if(a[i].h=hm-1){
                    a[i].ans=a[i].out+1;
                }
            }
            for(int i=hm-1;i>0;i--){
                vector <int> p;
                for(int j=2;j<=n;j++){
                    if(a[j].h=i){
                        int y=0;
                        a[a[j].to].ans+=a[j].ans;
                        
                        for(int u=0;u<p.size();u++) if(a[j].to=p[u]) {y=1;break;}
                        if(y==0) p.push_back(a[j].to);
                    }
                }
                for(int j=0;j<p.size();j++){
                    a[j].ans+=a[j].om+2;
                }
            }
            cout<<a[1].ans<<endl;
        }
    }
    return 0;
}