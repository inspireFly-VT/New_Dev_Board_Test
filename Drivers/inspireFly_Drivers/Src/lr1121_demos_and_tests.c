#include "../Inc/lr1121_demo_and_tests.h"
#include "../Inc/lr1121_driver.h"

#include <string.h>


int basic_receive(const void* radio, uint8_t* out_buffer, uint16_t max_len) {

	int n = radio_receive(radio, out_buffer, max_len - 1, 2500);

	if (n > 0) {
		out_buffer[n] = 0;
		printf("RX %d bytes: %s\r\n", n, out_buffer);
		return n;
	}
	else if (n == 0){
	  printf("no packet\r\n");
	}
	else if (n == -2){
	  printf("CRC/header error\r\n");
	}

	return n;
}


int demo_send(const void* radio_context, int seconds) {

	const uint8_t* message = (const uint8_t*)"Hello World! abcdefghijklmNOPQRSTUVWXYZ";

	// Send message
	printf("Transmitting over 915MHz for %d seconds with GFSK... \r\n", seconds);
	radio_set_gfsk(radio_context);
	radio_set_uhf(radio_context);
	radio_set_send_packet_length(radio_context, strlen((const char*)message) );

	for(int i = 0; i < seconds * 2; i++){
		int r = radio_send(radio_context, message);
		printf("send=%d \r\n", r);

		HAL_Delay(500);
	}


	printf("Transmitting over 915MHz for %d seconds with LORA... \r\n", seconds);
	radio_set_lora(radio_context);
	radio_set_send_packet_length(radio_context, strlen((const char*)message) );

	for(int i = 0; i < seconds * 2; i++){
		int r = radio_send(radio_context, message);
		printf("send=%d \r\n", r);

		HAL_Delay(500);
	}


	printf("Transmitting over 2.4GHz for %d seconds with GFSK... \r\n", seconds);
	radio_set_sband(radio_context);
	radio_set_gfsk(radio_context);
	radio_set_send_packet_length(radio_context, strlen((const char*)message) );

	for(int i = 0; i < seconds * 2; i++){
		int r = radio_send(radio_context, message);
		printf("send=%d \r\n", r);

		HAL_Delay(500);
	}


	printf("Transmitting over 2.4GHz for %d seconds with LORA... \r\n", seconds);
	radio_set_sband(radio_context);
	radio_set_lora(radio_context);
	radio_set_send_packet_length(radio_context, strlen((const char*)message) );


	for(int i = 0; i < seconds * 2; i++){
		int r = radio_send(radio_context, message);
		printf("send=%d \r\n", r);

		HAL_Delay(500);
	}

	return 0;
}


int demo_receive(const void* radio_context, int seconds) {

	printf("Receiving over 915MHz for %d seconds with GFSK... \r\n", seconds);
	radio_set_gfsk(radio_context);
	radio_set_uhf(radio_context);

	printf("Attempting to receive message... \r\n");
	for(int i = 0; i < seconds; i++){
		uint8_t received[256];
		int result = basic_receive(radio_context, received, sizeof(received));
		if(result > 0) {
		  printf("Received: %s \r\n", received);
		}
		HAL_Delay(500);
	}


	printf("Receiving over 915MHz for %d seconds with LORA... \r\n", seconds);
	radio_set_lora(radio_context);
	for(int i = 0; i < seconds; i++){
		uint8_t received[256];
		int result = basic_receive(radio_context, received, sizeof(received));
		if(result > 0) {
		  printf("Received: %s \r\n", received);
		}
		HAL_Delay(500);
	}



	printf("Receiving over 2.4GHz for %d seconds with GFSK... \r\n", seconds);
	radio_set_sband(radio_context);
	radio_set_gfsk(radio_context);
	for(int i = 0; i < seconds; i++){
		uint8_t received[256];
		int result = basic_receive(radio_context, received, sizeof(received));
		if(result > 0) {
		  printf("Received: %s \r\n", received);
		}
		HAL_Delay(500);
	}


	printf("Receiving over 2.4GHz for %d seconds with LORA... \r\n", seconds);
	radio_set_sband(radio_context);
	radio_set_lora(radio_context);
	for(int i = 0; i < seconds; i++){
		uint8_t received[256];
		int result = basic_receive(radio_context, received, sizeof(received));
		if(result > 0) {
		  printf("Received: %s \r\n", received);
		}
		HAL_Delay(500);
	}

	return 0;
}
