#pragma once

#include<vector>
#include<string>

class CompressionALgorithm {
public:
	virtual std::vector<uint8_t> compress(const std::vector<uint8_t>& data) = 0;

	virtual std::vector<uint8_t> decompress(const std::vector<uint8_t>& data) = 0;

	virtual std::string name() const = 0;

	virtual ~CompressionALgorithm() = default;
};
