#include<bits/stdc++.h>

class Log{
public:
        const int LogLevelInfo =0;
        const int LogLevelWarning =1;
        const int LogLevelError =2;
private:
        int m_LogLevel;

public:

        void SetLevel(int level){
        m_LogLevel = level;
        }
        void warn(const char *message){
                if (m_LogLevel >= LogLevelWarning)
                std::cout<<"[WARNING]:"<<message<<std::endl;
        }
        void info(const char *message){
                if (m_LogLevel >= LogLevelInfo)
                std::cout<<"[INFORMATION]:"<<message<<std::endl;
        }
        void error(const char *message){
                if (m_LogLevel >= LogLevelError)
                std::cout<<"[ERROR]:"<<message<<std::endl;
        }

        static void User_Workload(int & Load){
                if(Load>0) Load = 0;
                else if(Load==0) Load = 1;
                else Load = 2; 
        }
};


int main(){
        Log log;
        int A;
        std::cout<<"Enter Required Workload:";
        std::cin>>A;
        Log::User_Workload(A);
        log.SetLevel(A);
        switch (A){
                case 0:
                    log.info("System running smooth!");
                    break;
                case 1:
                    log.warn("Keep the Usage optimised.");
                    break;
                case 2:
                    log.error("error code");
                    break;
                default:
                    std::cout<<"Indefinate Load";
                    break;
        }
        
        system("pause");
        return 0;      
}
