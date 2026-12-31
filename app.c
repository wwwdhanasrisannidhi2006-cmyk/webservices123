#include <stdio.h>
#include <microhttpd.h>
#include <string.h>

int main() {
    struct MHD_Daemon *app;

    app = MHD_start_daemon(
        MHD_USE_INTERNAL_POLLING_THREAD,
        5000, NULL, NULL, NULL, NULL,
        MHD_OPTION_END
    );

    printf("Welcome to Cloud Computing\n");
    printf("Server running on port 5000\n");

    getchar();
    MHD_stop_daemon(app);

    return 0;
}
