#include "usb-python2.h"
#include "python2proxy.h"

namespace usb_python2
{
	namespace noop
	{
		static const char* APINAME = "noop";

		class NOOP : public Python2Input
		{
		public:
			NOOP(int port, const char* dev_type)
				: Python2Input(port, dev_type)
			{
			}
			~NOOP() {}

			int TokenIn(uint8_t* buf, int len) { return len; }
			int TokenOut(const uint8_t* data, int len) { return len; }
			int Open() override { return 0; }
			int Close() override { return 0; }
			int ReadPacket(std::vector<uint8_t>& data) override { return 0; }
			int WritePacket(const std::vector<uint8_t>& data) override { return 0; }
			void ReadIo(std::vector<uint8_t>& data) override {}
			int Reset() override { return 0; }
			bool isPassthrough() override { return false; }

			void UpdateKeyStates(TSTDSTRING keybind) override{};
			bool GetKeyState(TSTDSTRING keybind) override { return false; };
			bool GetKeyStateOneShot(TSTDSTRING keybind) override { return false; };
			double GetKeyStateAnalog(TSTDSTRING keybind) override { return 0; };
			bool IsAnalogKeybindAvailable(TSTDSTRING keybind) override { return false; };

			static const TCHAR* Name()
			{
				return TEXT("NOOP");
			}

			static int Configure(int port, const std::string& api, void* data)
			{
				return RESULT_CANCELED;
			}
		};

	} // namespace noop
} // namespace usb_python2
