#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class srtp_err_status_t : LL_PLATVAL_CA(int, uint){
    srtp_err_status_ok = 0,           srtp_err_status_fail = 1,         srtp_err_status_bad_param = 2,
    srtp_err_status_alloc_fail = 3,   srtp_err_status_dealloc_fail = 4, srtp_err_status_init_fail = 5,
    srtp_err_status_terminus = 6,     srtp_err_status_auth_fail = 7,    srtp_err_status_cipher_fail = 8,
    srtp_err_status_replay_fail = 9,  srtp_err_status_replay_old = 10,  srtp_err_status_algo_fail = 11,
    srtp_err_status_no_such_op = 12,  srtp_err_status_no_ctx = 13,      srtp_err_status_cant_check = 14,
    srtp_err_status_key_expired = 15, srtp_err_status_socket_err = 16,  srtp_err_status_signal_err = 17,
    srtp_err_status_nonce_bad = 18,   srtp_err_status_read_fail = 19,   srtp_err_status_write_fail = 20,
    srtp_err_status_parse_err = 21,   srtp_err_status_encode_err = 22,  srtp_err_status_semaphore_err = 23,
    srtp_err_status_pfkey_err = 24,   srtp_err_status_bad_mki = 25,     srtp_err_status_pkt_idx_old = 26,
    srtp_err_status_pkt_idx_adv = 27,
};
