#pragma once
#include <curl/curl.h>

namespace selfhost {
inline void apply_proxy(CURL* curl) {
#ifdef PROSPERO
  curl_easy_setopt(curl, CURLOPT_PROXY, "http://192.168.1.233:8888");
  curl_easy_setopt(curl, CURLOPT_NOPROXY, "localhost,127.0.0.1,::1,192.168.0.0/16,10.0.0.0/8,172.16.0.0/12,.torbox.app");
#else
  (void)curl;
#endif
}
} // namespace selfhost
