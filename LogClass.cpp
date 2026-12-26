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
};


int main(){
        Log log;
        log.SetLevel(log.LogLevelWarning);
        log.info("System running smooth!");
        log.warn("Keep the Usage optimised.");
        log.error("error code");
        system("pause");
        return 0;      
}
