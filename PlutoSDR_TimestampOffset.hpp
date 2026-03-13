#pragma once

#include <SoapySDR/Types.hpp>

class PlutoSDR_TimestampOffset { 
    public:
        PlutoSDR_TimestampOffset(void) : timestamp_offset_set(false) {} ; 
        ~PlutoSDR_TimestampOffset() {} ;

        inline bool is_timestamp_offset_set(void){
            return timestamp_offset_set;
        } 
        inline void set_timestamp_offset(uint64_t offset) {
			timestamp_offset = offset;
			timestamp_offset_set = true;
		}
        inline u_int64_t get_timestamp_offset(void) {
            if (timestamp_offset_set){
                return timestamp_offset;
            }
            else {
                return 0;
            } 
        }
    private:
		uint64_t timestamp_offset;
		bool timestamp_offset_set;
};
