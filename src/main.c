#include <ft_ping.h>

// int signal_handler(int sig) {
//     if (sig == SIGINT) {
//         printf("\nReceived SIGINT, exiting...\n");
//         exit(0);
//     }
//     return 0;
// }

int show_usage(char *name){
    assert(name[0] != '\0');
    printf(
        "usage: ping [-AaDdfnoQqRrv] [-c count] [-G sweepmaxsize]\n"
        "            [-g sweepminsize] [-h sweepincrsize] [-i wait]\n"
        "            [-l preload] [-M mask | time] [-m ttl] [-p pattern]\n"
        "            [-S src_addr] [-s packetsize] [-t timeout][-W waittime]\n"
        "            [-z tos] host\n"
        "       ping [-AaDdfLnoQqRrv] [-c count] [-I iface] [-i wait]\n"
        "            [-l preload] [-M mask | time] [-m ttl] [-p pattern] [-S src_addr]\n"
        "            [-s packetsize] [-T ttl] [-t timeout] [-W waittime]\n"
        "            [-z tos] mcast-group\n"
    );

    return 0;
}

int main(int argc, char **argv) {
    if (argc == 1) return show_usage(*argv);

    // signal(SIGINT | SIGTERM | SIGQUIT, signal_handler);

    while (true) {

    }

    return 0;
}