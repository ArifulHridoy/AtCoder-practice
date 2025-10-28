#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int INF=1e9;

int main()
{
    ll n,m,ans=0;
    cin>>n>>m;
    vector<vector<ll>>dis(n,vector<ll>(n,INF));
    for(ll i=0; i<n; i++) dis[i][i]=0;
    while(m--)
    {
        ll a,b,c;
        cin>>a>>b>>c;

        dis[--a][--b]=min(dis[a][b],c);
    }
    for(ll k=0; k<n; k++)
    {
        for(ll i=0; i<n; i++)
        {
            if(dis[i][k]==INF) continue;
            for(ll j=0; j<n; j++)
            {
                if(dis[k][j]==INF) continue;
                dis[i][j]=min(dis[i][j],dis[i][k]+dis[k][j]);
            }
        }

        for(ll i=0; i<n; i++)
            for(ll j=0; j<n; j++)
            {
                if(i==j) continue;
                if(dis[i][j]<INF) ans+=dis[i][j];
            }
    }
    cout<<ans<<endl;
}
